# File: concurrent/testThreadJVM.h
#
# Example: dpdl example that launghes a JVM Thread to execute a simple task implemented in form of a dpdl class
#
# Author: A.Costa
# e-mail: ac@dpdl.io
#


class MyExec : refObj("DpdlRunnable"){

	int val

	func MyExec(int value)
		super()
		val = value
	end

	func run()
		println("running some task ...")

		int i
		for(i < 10)
			println("iter: " + i + " val: " + val)
			i=i+1
		endfor

		println("pausing for 3 sec...")

		sleep(3000)

		println("done")
	end
}

class MyExec myexec(888)

object t = new("Thread", myexec)

t.start()

t.join()

println("finished")


