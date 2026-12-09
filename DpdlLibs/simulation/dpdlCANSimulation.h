# File: simulation/dpdlCANSimulation.h
#
# Example: dpdl example that runs a simulation for sending CAN data frames via dpdl 'embedded code sections' in C++
#			using the open source library SIL Kit (https://github.com/vectorgrp/sil-kit) for Connecting Software-in-the-Loop Environments,
#
#			Note:: The embedded code sections in C++ have been adopted and adapted from the demo examples of SIL Kit
#
# Author: AC
# e-mail: ac@dpdl.io
#


func my_send_can(int t_id, string participant_name)

	dpdl_stack_push(participant_name)

	>>cpp
		#include <iostream>

		#include "silkit/SilKit.hpp"

		#include "dpdl.h"

		int dpdl_main(int argc, char **argv){

			if (argc != 1){
				std::cerr << "missing parameter: <ParticipantName>" << std::endl;
				return -2;
			}
			std::string participantName(argv[0]);

			// we get the dpdl_stack_data references from the dpdl stack
			struct dpdl_stack_data *my_lifecycle = dpdl_stack_data_get(20);
			struct dpdl_stack_data *my_time_sync = dpdl_stack_data_get(21);
			struct dpdl_stack_data *my_logger =  dpdl_stack_data_get(22);
			struct dpdl_stack_data *my_controller =  dpdl_stack_data_get(23);

			// we get the pointers to the actual objects
			auto* lifecycleService = my_lifecycle->data;
			auto* timeSyncService = my_time_sync->data;
			auto* logger = my_logger->data;
			auto* canController = my_controller->dat;

			try{
				// Simulation steps
				const auto stepSize = 1ms;
				timeSyncService->SetSimulationStepHandler(
					[participantName, canController, logger](std::chrono::nanoseconds now,
															 std::chrono::nanoseconds /*duration*/) {
					// Send CAN Frame every 10 seconds
					if (now.count() % std::chrono::nanoseconds(10s).count() == 0)
					{
						logger->Info("--------- T = " + std::to_string(now.count() / 1000000000) + "s ---------");

						// Create CAN frame with dynamic content
						const std::string payloadStr = "Data from " + participantName + ": " + std::to_string(std::rand());
						std::vector<uint8_t> payloadBytes(payloadStr.begin(), payloadStr.end());
						CanFrame canFrame{};
						canFrame.canId = 1;
						canFrame.dataField = SilKit::Util::ToSpan(payloadBytes);
						canFrame.dlc = static_cast<uint16_t>(canFrame.dataField.size());

						// Send frame (move ownership of canFrame to avoid additional copy)
						logger->Info("Sending CAN frame: data='" + payloadStr + "'");
						canController->SendFrame(canFrame);
					}
				}, stepSize);

				// Start and wait
				auto finalStateFuture = lifecycleService->StartLifecycle();
				finalStateFuture.get();

				return 1;

			}catch (const std::exception& error){
				std::cerr << "Something went wrong: " << error.what() << std::endl;
				return -1;
			}
		}
	<<
	int exit_code = dpdl_exit_code()

	println("my_send_can exit code: " + exit_code)

	iter_counter=iter_counter+1
end

func dpdl_thread_finalize(int t_id)
	println("finalized Thread with id: " + t_id)
end


###################### START HERE #####################################################

println("simulating a CAN network via Sil-Kit library...")

println("start the CAN...")

string participant_name = "my_test_participant_01"

dpdl_stack_push(participant_name)

>>cpp
	#include <iostream>

	#include "silkit/SilKit.hpp"

	#include "dpdl.h"

	using namespace SilKit::Services::Can;
	using namespace std::chrono_literals;

	int dpdl_main(int argc, char** argv)
	{
		if (argc != 1)
		{
			std::cerr << "Wrong number of arguments! Start demo with: " << argv[0] << " <ParticipantName>" << std::endl;
			return -1;
		}
		std::string participantName(argv[0]);

		try{
			// Setup participant, lifecycle, time synchronization and logging
			const std::string registryUri = "silkit://localhost:8500";
			const std::string configString = R"({"Logging":{"Sinks":[{"Type":"Stdout","Level":"Info"}]}})";
			auto participantConfiguration = SilKit::Config::ParticipantConfigurationFromString(configString);
			auto participant = SilKit::CreateParticipant(participantConfiguration, participantName, registryUri);
			auto* lifecycleService =
				participant->CreateLifecycleService({SilKit::Services::Orchestration::OperationMode::Coordinated});
			auto* timeSyncService = lifecycleService->CreateTimeSyncService();
			auto* logger = participant->GetLogger();

			// we add the lifecycle service on the dpdl stack with id 20
			struct dpdl_stack_data *lifecycle_service = malloc(sizeof(struct dpdl_stack_data));
			lifecycle_service->id = 20;
			lifecycle_service->data = timeSyncService;
			strcpy(lifecycle_service->name, "lifecycle service");
			dpdl_stack_data_put(lifecycleService);

			// we add the timesync service on the dpdl stack with id 21
			struct dpdl_stack_data *timesync_service = malloc(sizeof(struct dpdl_stack_data));
			timesync_service->id = 21;
			timesync_service->data = timeSyncService;
			strcpy(timesync_service->name, "timesync service");
			dpdl_stack_data_put(timeSyncService);

			// we add the logger on the dpdl stack with id 22
			struct dpdl_stack_data *logger_ptr = malloc(sizeof(struct dpdl_stack_data));
			logger_ptr->id = 22;
			logger_ptr->data = logger;
			strcpy(logger_ptr->name, "logger ptr");
			dpdl_stack_data_put(logger_ptr);

			// CAN controller
			auto* canController = participant->CreateCanController("CanController1", "CAN1");

			// we add it on the dpdl stack with id 23
			struct dpdl_stack_data *can_controller = malloc(sizeof(struct dpdl_stack_data));
			can_controller->id = 23;
			can_controller->data = canController;
			strcpy(can_controller->name, "CAN controller");
			dpdl_stack_data_put(can_controller);


			canController->AddFrameTransmitHandler(
				[logger](ICanController* /*ctrl*/, const CanFrameTransmitEvent& /*ack*/) {
				logger->Info("Receive CAN frame transmit acknowledge");
			});
			canController->AddFrameHandler([logger](ICanController* /*ctrl*/, const CanFrameEvent& canFrameEvent) {
				std::string payload(canFrameEvent.frame.dataField.begin(), canFrameEvent.frame.dataField.end());
				logger->Info("Receive CAN frame: data='" + payload + "'");
			});

			// Initialize CAN controller
			lifecycleService->SetCommunicationReadyHandler([canController]() {
				canController->SetBaudRate(10'000, 1'000'000, 2'000'000);
				canController->Start();
			});

		}catch (const std::exception& error){
			std::cerr << "Something went wrong: " << error.what() << std::endl;
			return -1;
		}

		return 1;
	}

<<
int exit_code = dpdl_exit_code()

raise(exit_code, "Error in starting service")

println("service started with code: " + exit_code)

println("starting CAN data transmission thread...")

int iter_counter = 0

int thread_id = Thread("my_send_can", 30000, 5, participant_name)

raise(thread_id, "Error in starting thread 'my_send_can'")

println("data sending thread started with id: " + thread_id)

while(iter_counter < 6)
	print(".")
	sleep(3000)
endwhile

println("finished")

