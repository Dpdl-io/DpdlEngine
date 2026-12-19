# Dpdl Examples

<p align="left">
	<img src="https://www.dpdl.io/images/dpdl-io_blue.png" width="35%">
</p>

				www.dpdl.io

by
**SEE Solutions**
&copy;	




## Dpdl examples

```python

object map = new("HashMap")

map.put(1, "data1")
map.put(2, "data2")
map.put(3, "data3")

println("my map: " + map)

println("iterating over the map using a key/value iterator")

object keys = map.keySet()
object iter = keys.iterator()

object key, value
while(iter.hasNext())
	key = iter.next()
	value = map.get(key)
	println("" + key + "=" + value)
endwhile
```

<table>
<tr><td width=33% valign=top>

## Index

* [Basic](#basic)
* [Data](#data)
* [Integration](#integration)
* [Some Algorithms implemented with pure dpdl](#some-algorithms-implemented-with-pure-dpdl)
* [Networking](#networking)
* [GPU Compute](#gpu-compute)
* [Realtime](#realtime)
* [AI generative code using the dedicated Dpdl language plugin](#ai-generative-code-using-the-dedicated-dpdl-language-plug-in)
* [Dpdl embedded code sections](#dpdl-embedded-code-sections)
* [Dpdl Agents](#dpdl-agents)
* [Dpdl on MCUs](#dpdl-on-mcus)
* [Graphical User Interface (UI)](#graphical-user-interface-ui)
* [Simulation](#simulation)
* [Small Apps](#small-apps)
* [Benchmark Tests](#benchmark-tests)
* [More Tests](#more-tests)

</tr>
</table>

### Basic

* Example dpdl code that calculates the '**Fibonacci series**' via recursion

	[simple/dpdlFibonacci.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/simple/dpdlFibonacci.h)

* Example dpdl code with Array definition, population and access using an 'Iterator'
	
	[test/testArray.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/test/testArray.h)
	
* Example dpdl code that makes use of the type 'class'

	[test/testClass2.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/test/testClass2.h)
	
* Example dpdl code that makes use of derived type 'class' (Inheritance and Polymorphism). Some functions make use of embedded code (java and C)

	[test/testClassSub2.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/test/testClassSub2.h)

* Example dpdl code that makes use of the type 'struct'

	[test/testStruct3.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/test/testStruct3.h)

* Example dpdl code that makes use of the type 'struct' and a new type definition

	[test/testStruct4.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/test/testStruct4.h)
	
* Dynamic Array definition, population and access
	
	[arraylistExample.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/arraylistExample.h)

* Example dpdl code that loads and accesses natively the 'libc' shared library functions

	[native/dpdlTestNative.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/native/dpdlTestNative.h)
	
* Example dpdl code that writes and reads a data buffer to a file using the native library functions in 'libc'

	[native/dpdlNativeExample.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/native/dpdlNativeExample.h)
	
* Example dpdl code that shows how exceptions can be raised and handled

	[testRaiseException.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/testRaiseException.h)
	
* Example dpdl code that shows how to initialize a 'class' type with constructor, and without constructor

	[test/testClassConstructor.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/test/testClassConstructor.h)

* Example dpdl code that shows how to initialize 'struct' member variables upon declaration

	[test/testStructInit.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/test/testStructInit.h)

* Example dpdl code that makes use of the dpdl type 'union'

	[test/testUnion.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/test/testUnion.h)
	
* Example dpdl code that uses vec(...), map(...), list(...) and stack(...) data functions

	[test/testDataFuncTypes.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/test/testDataFuncTypes.h)

* Example dpdl code that make use of the 'typedef' specifier

	[test/testTypeDef.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/test/testTypeDef.h)

* Example dpdl code that launches a JVM Thread to execute a simple task implemented in form of a dpdl class

	[concurrent/testThreadJVM.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/concurrent/testThreadJVM.h)

* Example dpdl code that launches multiple dpdl threads

	[concurrent/testConcurrency1.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/concurrent/testConcurrency1.h)
	
* Example dpdl code that make use of the **`>>task`** keyword to execute embedded dpdl code sections asynchronously 

	[test/testTask.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/test/testTask.h)

* Load a Dpdl script object "LoadCodeFunc.h" via 'loadCode(..)' and call one of its functions

	[testLoadCode.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/testLoadCode.h)
	
	[LoadCodeFunc.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/LoadCodeFunc.h)
	
* Embedding and executing structured code resources

	[test/testCodeExec.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/test/testCodeExec.h)
	
* Example dpdl code that makes use of pointers and references

	[dpdlPointers.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/dpdlPointers.h)
	
* Example dpdl code that updates the fields of a struct type via a dedicated thread

	[test/testStructThread.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/test/testStructThread.h)

* Inline execution of dpdl code

	[dpdlCodeExecExample.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/dpdlCodeExecExample.h)
	
* Example dpdl code (dummy) that shows some functionalities of Dpdl

	[dpdl_overview.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/dpdl_overview.h)
	
* Example dpdl code that shows how <ins>C</ins> code and <ins>Java</ins> can be embedded and executed within Dpdl

	[app/simple/dpdlSimpleJavaAndC.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/app/simple/dpdlSimpleJavaAndC.h)

* Example dpdl code that implements a dpdl class that provides a function to write buffered data efficiently to files by making use of a java JRE [*BufferedWriter*](https://docs.oracle.com/en/java/javase/17/docs/api/java.base/java/io/BufferedWriter.html) object

	[jre/dpdlMyWriter.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/jre/dpdlMyWriter.h)


[Index](#index)

### Data

* Example dpdl code that parses an XML document with the xml pull parser

	[xml/dpdlXMLParser.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/xml/dpdlXMLParser.h)

* Parse JSON file and access data types

	[json/testDpdlJSON.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/json/testDpdlJSON.h)
	
* Parse JSON file and decode data into a struct

	[json/dpdlDecodeJSON.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/json/dpdlDecodeJSON.h)
	
* Example dpdl code that performs HTTP requests (GET, POST and PUT)

	[http/dpdlHttpExample.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/http/dpdlHttpExample.h) 

* Example dpdl code that makes use of multi-line structured text resources

	[test/testResource.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/test/testResource.h)
	
* Example dpdl code that makes use of a code resource that is than dynamically compiled and executed inside an embedded C code section

	[res/dpdlResCode.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/res/dpdlResCode.h)
		
* Example dpdl code that compresses and de-compresses a string of data using the Java platform API

	[dataCompress.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/dataCompress.h)
	
* Example dpdl code that embeds and executed an SQL query on a defined database and retrieves and prints out the result 

	[sql/dpdlSqlExample.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/sql/dpdlSqlExample.h) 
	
* Example dpdl code that embeds and executed an SQL query on a defined database and retrieves and prints out the result (same as above), and
			encodes the result set into a json string, than decodes the json string to an object that can be accessed

	[sql/dpdlSqlExampleJson.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/sql/dpdlSqlExampleJson.h)
	
* Save and access data from a record store

	[rs/recordStoreExample.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/rs/recordStoreExample.h)
		
* Test read and write access to record stores

	[testRSConcurrency.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/testRSConcurrency.h)

* Simple console application to allocate and perform queries on the supplied DpdlPacket dpdl_PHONEBOOK. The script allows to perform single queries, or n sequential or random queries, and measures the execution
	time. Comment or uncomment the following line of code in the script -> i #abs(search_rand_int) 
	
	[dpdlpacket/testDpdlDB2.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/dpdlpacket/testDpdlDB2.h)
	
* dpdl code that shows how to read and write data to a virtual record store filesystem

	[fs/dpdlVirtualFS.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/fs/dpdlVirtualFS.h)


[Index](#index)


### Integration
	
* Execute a Dpdl script continuously in a dedicated Thread instance
	
	[dpdl_startup.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/dpdl_startup.h)
	
* Uses the Dpdl API library DoubleEmul and FloatEmul to emulate floating point and double precision math operations
	
	[dpdlFloatDoubleEmul.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/dpdlFloatDoubleEmul.h)

* Example dpdl code that converts/compiles a 'struct' to a native java bytecode class object and accesses member variables and methods

	[test/testGenObjCode.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/test/testGenObjCode.h)
	
* Example dpdl code that converts a dpdl type 'union' to the corresponding native C/C++ 'union' type which can be passed to native library functions

	[test/testUnion2.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/test/testUnion2.h)

* Example program written in C that shows how to execute a given Dpdl script from C code

	[embed_dpdl/test_dpdl_code_exec.c](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/embed_dpdl/test_dpdl_code_exec.c)

* Example program written in C that shows how to execute embedded dpdl code within C code

	[embed_dpdl/test_dpdl_code_exec2.c](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/embed_dpdl/test_dpdl_code_exec2.c)

* Example dpdl code that make use of the lib 'compiler' to compile an external java source unit and access it as a dpdl object

	[compiler/dpdlCompilerTest.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/compiler/dpdlCompilerTest.h)

[Index](#index)


### Some Algorithms implemented with pure dpdl

* dpdl code that implements a 'Double Linked List' data structure
	
	[alg/dpdlDoubleLinkedList.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/alg/dpdlDoubleLinkedList.h)
	
* dpdl code that implements a SHA-1 hash algorithm
	
	[alg/dpdlSHA-1impl.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/alg/dpdlSHA-1impl.h)


[Index](#index)

	
### Networking

* dpdl code that implements a client/server using the built-in CoAP (Constrained Application Protocol) protocol

	[CoAP/dpdlCoAPServer.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/CoAP/dpdlCoAPServer.h)
	
	[CoAP/dpdlCoAPClient.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/CoAP/dpdlCoAPClient.h)

	
* dpdl code that implements a simple client and server communication using the ZeroMQ library, with clients implemented using dpdl *embedded code sections* in java and C 
	
	server:
	[networking/dpdlZeroMQServer.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/networking/dpdlZeroMQServer.h)
	
	client #1:
	[networking/dpdlZeroMQClient.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/networking/dpdlZeroMQClient.h)
	
	client #2:
	[networking/dpdlZeroMQClient2.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/networking/dpdlZeroMQClient2.h)	
	

[Index](#index)


### GPU Compute

The following Dpdl examples show how to exploit GPU capabilities via embedded 'Wgsl' and 'OCL' code sections

* Dpdl sample code that makes use of the Dpdl language plug-in 'dpdlopencl' to execute embedded OCL code (OpenCL)

	[opencl/dpdlOpenCLTest.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/opencl/dpdlOpenCLTest.h)
	
* Example dpdl code that make use of Wgsl (WebGPU shading language) to speed-up computations for a high-performing neural network activation function (GELU) directly on GPUs

	[wgsl/dpdlWgslTest.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/wgsl/dpdlWgslTest.h)
	
* Dpdl sample code that makes use of the Dpdl language plug-in 'triton' to execute a Triton python-based compute kernel on GPU

	[gpu/dpdlTritonExample.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/gpu/dpdlTritonExample.h)
	

[Index](#index)


### Realtime

The following Dpdl examples show how to use <ins>Realtime</ins> capabilities via the RTSJ specification (JSR 282) on systems that are realtime.

* Dpdl example that launches a realtime worker thread via the RTSJ spec API. The main worker thread function in this case makes use of an '*embedded code section*' in java to perform the actual task

	[realtime/dpdlRTSJExample.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/realtime/dpdlRTSJExample.h)

* Dpdl example that uses the implementation of the dpdl class 'ReusableAEH', a reusable realtime Asyncronous Event Handler, to implement two dedicated realtime logic events
	
	[realtime/dpdlRTSJAsyncEventHandlerTest.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/realtime/dpdlRTSJAsyncEventHandlerTest.h)
		
	[realtime/dpdlRTSJAsyncEventHandler.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/realtime/dpdlRTSJAsyncEventHandler.h)
	
* Dpdl example that makes use of a dpdl **`>>task`** with realtime threading

	[realtime/dpdlTaskRT.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/realtime/dpdlTaskRT.h)


[Index](#index)

### AI generative code using the dedicated **Dpdl language plug-in**

The following examples make use of the **Dpdl langage plugin** 'DpdlAINerd (DAN)' to <ins>automatically generate</ins> embedded code sections in various programming languages within Dpdl which can than be executed right away on the DpdlEngine.

* Example dpdl code that makes use of the **Dpdl language plugin** 'DpdlAINerd' (DAN) to <ins>automatically generate</ins> a simple <ins>**SNAKE Game**</ins> console application (written in C) via AI generative code using DeepSeek AI Models.
	
	[ai/dpdlAISnakeGame.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/ai/dpdlAISnakeGame.h)

The code is <ins>generated, compiled and executed in a single step</ins>
	
<img src="https://www.dpdl.io/images/platform/examples/dpdlcodegenai/dpdlcodegenai_game_snake.png" width="55%" height="55%">

The code above 'ai/dpdlAISnakeGame.h' automatically generated the following dpdl code with embedded C: [ai/dpdlAISnakeGame_gen.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/ai/dpdlAISnakeGame_gen.h)

The AI engine used in this case was the available 'DeepSeek' model. No adaptations were needed to successfully run the program right away.

* Example dpdl code that leverages generative AI using the 'DpdlAINerd' (DAN) Dpdl language plug-in to generate embedded code sections which can than be executed

	[ai/dpdlAICodeSort.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/ai/dpdlAICodeSort.h)
	
The code above automatically generated the following dpdl code: [ai/dpdlAICodeSort_gen.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/ai/dpdlAICodeSort_gen.h)
 
* Example dpdl code that leverages AI using the 'DpdlAINerd' (DAN) Dpdl language plug-in to generate a json test dataset

	[ai/dpdlAITestData.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/ai/dpdlAITestData.h)
	
* Example dpdl code that leverages AI using the 'DpdlAINerd' (DAN) Dpdl language plug-in to generate and execute embedded code right away

 	[ai/dpdlAITestExec.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/ai/dpdlAITestExec.h) 

**this program Output:**

this is my sample json:

```json
{
  "documentType": "National ID",
  "issuingCountry": "United States",
  "issuingAuthority": "Department of Motor Vehicles",
  "documentNumber": "123456789",
  "issueDate": "2020-05-15",
  "expiryDate": "2030-05-15",
  "personalDetails": {
    "firstName": "John",
    "middleName": "Michael",
    "lastName": "Doe",
    "dateOfBirth": "1985-07-20",
    "gender": "Male",
    "placeOfBirth": "New York, USA",
    "nationality": "American"
  },
  "address": {
    "street": "123 Main St",
    "city": "New York",
    "state": "NY",
    "postalCode": "10001",
    "country": "USA"
  },
  "biometricData": {
    "photo": "base64EncodedPhotoString",
    "signature": "base64EncodedSignatureString",
    "fingerprints": {
      "leftThumb": "base64EncodedFingerprint",
      "rightThumb": "base64EncodedFingerprint"
    }
  },
  "additionalInformation": {
    "height": "180 cm",
    "eyeColor": "Brown",
    "bloodType": "O+",
    "organDonor": true
  },
  "securityFeatures": {
    "barcode": "base64EncodedBarcode",
    "mrz": "P<USADOE<<JOHN<MICHAEL<<<<<<<<<<<<<<<<<<<<<<<1234567890USA8507201M3005159<<<<<<<<<<<<<<02",
    "chip": {
      "encryptedData": "base64EncodedEncryptedData",
      "publicKey": "base64EncodedPublicKey"
    }
  }
}
```

[Index](#index)


### Dpdl embedded code sections

* Example with embedded C code execution within dpdl (interpreted Mode 1)
	
	[C/dpdlSample.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/C/dpdlSampleC.h)

* Example with embedded C code execution within dpdl that is compiled in memory at runtime (compiled Mode 1)
	
	[C/dpdlCcompile.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/C/dpdlCcompile.h)
		
* Example dpdl code that shows how <ins>C</ins> code and <ins>Python</ins> can be embedded and executed within Dpdl

	[dpdlFullExample.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/dpdlFullExample.h)
	
* Example dpdl code that shows how <ins>MicroPython</ins> code can be embedded and executed within Dpdl. MicroPython is suitable for embedded systems.

	[micropython/dpdlMicroPythonTest.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/micropython/dpdlMicroPythonTest.h)

* Example dpdl code that makes use of an embedded Java code block to perform a dummy calculation on an array passed from Dpdl

	[java/dpdlJavaExample2.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/java/dpdlJavaExample2.h)

* Embedded C code execution within dpdl code
	
	[dpdlSimpleC.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/dpdlSimpleC.h)
			
* Embedded Python code execution within dpdl code
	
	[python/dpdlEmbedPython.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/python/dpdlEmbedPython.h)
	
* Embedded Lua code execution within dpdl code
	
	[lua/dpdlLuaBufRet.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/lua/dpdlLuaBufRet.h)
	
* Embedded Ruby code execution within dpdl code

	[ruby/dpdlRubyExample.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/ruby/dpdlRubyExample.h)
	
* Embedded V code execution within dpdl code (fibonacci sequence)

	[v/dpdlVFibonacci.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/v/dpdlVFibonacci.h)
	
* Example dpdl code that embeds C++ code and uses ROOT API libraries to solve a linear equations in 4 different ways

	[root/dpdlRootSolver.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/root/dpdlRootSolver.h)
	
* Example dpdl code that embeds javascript code (with  Mode2 using 'js') that loads an object implemented in a native C library (see point.c)

	[js/dpdlQJsPoint.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/js/dpdlQJsPoint.h) 

* Example dpdl code that compiles a WebAssembly WAT code to WASM binary format and calls the exported functions from both, Dpdl and javascript

	[wasm/dpdlWasmTest.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/wasm/dpdlWasmTest.h) 

* dpdl code that compiles two WebAssembly modules (in WAT code), with 1st module that exports functions to the 2nd module, to WASM binary format. The function 'add_and_sub' exported by the 2nd module is than called from Dpdl

	[wasm/dpdlWasmModules.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/wasm/dpdlWasmModules.h) 

* Example dpdl code with embedded ANSI C code that is compiled in memory and executed at runtime, the result is than intercepted

	[C/dpdlCcompileBufRet.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/C/dpdlCcompileBufRet.h)
	
* Example dpdl code that executes an embedded 'Julia' script to download data via HTTP via url's contained in json data

	[julia/dpdlJuliaPlot.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/julia/dpdlJuliaHttp.h)
		
* Example dpdl code that executes an embedded 'groovy' code (dummy)

	[groovy/dpdlGroovyExample.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/groovy/dpdlGroovyExample.h)
	
* Example dpdl code embedding ANSI C code (ISO C99) that is dynamically compiled in memory at runtime (fast) and executed

	[C/dpdlCcompileExample.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/C/dpdlCcompileExample.h)

* Example dpdl code that embeds JavaScript that intercepts some parameters that have been pushed on the dpdl stack

	[js/dpdlJsExample.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/js/dpdlJsExample.h)
	
* Example dpdl code that embeds Clojure code

	[clj/dpdlCljExample.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/clj/dpdlCljExample.h)

* Example dpdl code (embedded C code compiled at runtime) that launches threads (pThreads) to sum numbers

	[C/dpdlCThreadExample.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/C/dpdlCThreadExample.h)
	
* Example dpdl code that shows to to execute embedded C code accepting parameters pushed on the dpdl_stack, and writes some result back to a buffer variable. The execution time is measured.

	[bench/testC.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/bench/testC.h)
	
* Example dpdl code that embeds 'Julia' code to execute a set of threads that call a native C Dpdl API function

	[julia/dpdlJuliaThread.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/julia/dpdlJuliaThread.h)
 
* Example dpdl code that embeds 'PHP' code to read a CSV file, count the number of fields in each line and print the values

	[php/dpdlPhpTest4.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/php/dpdlPhpTest4.h)

* Example dpdl code that makes use of embedded 'Modelica' code to simulate a bouncing ball physical model

	[modelica/dpdlModelicaExample_simple.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/modelica/dpdlModelicaExample_simple.h)
	
* Example dpdl code that makes use of embedded 'Modelica' code to simulate the physical model mechanics of a Second Order Rotational System

	[modelica/dpdlModelicaExample_mechanics.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/modelica/dpdlModelicaExample_mechanics.h)

* Example dpdl code that generates a Quantum Circuit via embedded python code using the Qiskit quantum computing libraries.

	[quantum/dpdlQuantumExampleQiskit.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/quantum/dpdlQuantumExampleQiskit.h)

* Example dpdl code that generates a fractal in ascii form via embedded Umka code

	[umka/dpdlUmkaExample.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/umka/dpdlUmkaExample.h)
	
* Example dpdl code that implements a Chat-Server via embedded Janet code

	[janet/dpdlJanetExample.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/janet/dpdlJanetExample.h)
	
* Example dpdl code with an asynchronous 'embedded code section' in Ring lang that implements a simple HTTP server that serves two end-points, '/time' && '/stop'
	
	[ring/dpdlRingExample.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/ring/dpdlRingExample.h)
	
* Example dpdl code that compiles an 'embedded code section' in C into a native shared library, in this case saved in a given folder. A subsequent 'embedded code section' in C code makes use of the newly generated native shared library functions

	[C/dpdlLibCTest.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/C/dpdlLibCTest.h)
	
* Example dpdl code that executes some 'embedded code sections' in C, JavaScript, Clojure and Python

	[test/testEmbedCodeSections.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/test/testEmbedCodeSections.h )

* Example dpdl code with an embedded code section in Tcl code that implements the heapsort algorithm

	[tcl/dpdlTclExample.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/tcl/dpdlTclExample.h)

* Example dpdl code with an embedded code section in Lean code that simply reverses some lists

	[lean/dpdlLeanExample.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/lean/dpdlLeanExample.h)


[Index](#index)


### Dpdl Agents

* Example dpdl code that implements two independent Agents (via dpdl code) that exchange messages in a cyclic way
	
	[agent/testAgentDpdl.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/agent/testAgentDpdl.h)
	
* Example dpdl code that implements two independent Agents (via embedded java code) that exchange messages in a cyclic way
	
	[agent/testAgent.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/agent/testAgent.h)

* Example dpdl code that implements two independent Agents (via embedded java code) that exchange serialized java objects
	
	[agent/dpdlAgentObjExchange.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/agent/dpdlAgentObjExchange.h)



[Index](#index)



### Dpdl on MCUs

* Example dpdl code that make use of an 'embedded code section' in mruby (Lightweight Ruby) to simply blink a LED on a ESP32 MCU
	
	[mruby/dpdlMRubyExample_esp32_pgio.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/mruby/dpdlMRubyExample_esp32_gpio.h)
	

### Graphical User Interface (UI)

* Example Dpdl app that uses the JavaFX java library to create a sample UI (Graphical User Interface) application via a FXML definition and used CSS to create the layout.

	[ui/dpdlGUIJavaFX_css.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/ui/dpdlGUIJavaFX_css.h)
	
	<img src="https://www.dpdl.io/images/platform/examples/Dpdl_UI_Example_with_JavaFX_and_css.png" width="75%" height="75%">

* Example dpdl code that uses the JavaFX java library to render UI (Graphical User Interface) elements via a FXML definition.
	
	[ui/dpdlGUIJavaFX.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/ui/dpdlGUIJavaFX.h)
		
	<img src="https://www.dpdl.io/images/platform/examples/Dpdl_UI_Example_with_JavaFX.png" width="35%" height="35%">
	
* Drawing functions on a UI Canvas on J2ME devices
	
	[J2MEDrawDemo.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/J2MEDrawDemo.h)

* Creates a graphical user interface with some UI components (Button, Panel, Checkbox, List, draw Panel) using Java Swing classes. The list is updated, the button command is intercepted with the 'actionPerformed' function, the checkbox status is printed to stdout, and a text and rectangle is drawn at random location on the draw panel using a thread.
	
	[ui/dpdlGUIExample.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/ui/dpdlGUIExample.h)
	
	<img src="https://www.dpdl.io/images/platform/examples/Dpdl_UI_dpdlGUIExample.png" width="30%" height="30%">


[Index](#index)


### Simulation

* dpdl example that runs a simulation for sending CAN data frames via embedded code sections in C++, using the open source library SIL Kit for Connecting Software-in-the-Loop Environments

	[simulation/dpdlCANSimulation.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/simulation/dpdlCANSimulation.h)

[Index](#index)

### Small Apps

* Example dpdl code that downloads json news data from a given URL and decodes it to a struct

	[app/getnews/dpdlGetNews.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/app/getnews/dpdlGetNews.h)


* Implementation of SHA-1 hash algorithm entirely written in Dpdl

	[app/dpdlSHA-1/dpdlSHA-1impl.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/app/dpdlSHA-1/dpdlSHA-1impl.h)


* Example Dpdl app that uses the JavaFX library to render and animate a 3D model of a chemical molecule (hydrogen)

	[graphics/dpdl3DJavaFX_molecule.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/graphics/dpdl3DJavaFX_molecule.h)
	
	<img src="https://www.dpdl.io/images/platform/examples/Dpdl_3D_Example2_with_JavaFX.png" width="65%" height="65%">
	
	[VIDEO of Dpdl sample 3D application](https://youtu.be/82SRI_L3vLc)

* Example dpdl code that executes an embedded 'clojure' code that creates a simple UI to convert values from Celsius to Fahrenheit

	[clj/dpdlCljCelsiusConverterGUI.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/clj/dpdlCljCelsiusConverterGUI.h)

	<img src="https://www.dpdl.io/images/platform/examples/Dpdl_example_Celsius_Fahrenheit_UI.png" width="33%" height="33%">
	
* Example dpdl code that executes an embedded 'Julia' script to plot data using the 'Plots' package, and to save the chart as PDF

	[julia/dpdlJuliaPlot.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/julia/dpdlJuliaPlot.h)
	
	**here the exported PDF:**
	
	<img src="https://www.dpdl.io/images/platform/Dpdl_Julia_example.png" width="33%" height="33%">

* Example Dpdl app that uses the JavaFX java library to visualize a website within a WebView component

	[ui/dpdlGUIJavaFX_web.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/ui/dpdlGUIJavaFX_web.h)


* Performs a discovery of bluetooth devices and saves the device addresses discovered in a record store
  
	[bluetoothDiscoverySave.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/bluetoothDiscoverySave.h)
  		

* Downloads a html website from a URL and saves the content in a local file

	[downloadWebURL.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/downloadWebURL.h)
	

* Accepts connections from a bluetooth server application and intercepts commands

	[DpdlConsoleBT_client.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/DpdlConsoleBT_client.h)
	
	[DpdlConsoleBT_client.h_static](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/DpdlConsoleBT_client.h_static)


* BTObexServer (client/server)

  Sample application that implements sending of SMS via bluetooth to discovered devices. The messages to be sent are
  read from a record store. An auxiliary script (ImportantMsgWriter.h) can be used to store messages to be delivered
  in the record store
  
	[BTObexServer/BTObexServer.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/BTObexServer/BTObexServer.h)
	
	[BTObexServer/BTObexServer.h_static](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/BTObexServer/BTObexServer.h_static)
	
* HTTPServer:
  
  Simple client server application to send and receive broadcasted messages via HTTP protocol.
	
	[HTTPServer/HTTPServer.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/HTTPServer/HTTPServer.h)
	
	[HTTPClient/HTTPServer.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/HTTPServer/HTTPClient.h)
	
	How to run:
	
		1) start the server: HTTPServer/HTTPServer.h
		
		2) start the 1st client: HTTPServer/HTTPClient.h
		
		3) start the 2nd client, but first change the CLIENT_ID in the HTTPClient.h script
	
* CoAP (client/server):

	Client server application that implements PUT, GET, OBSERVE requests via CoAP (Constrained Application Protocol).
	The clients can create resources and perform PUT, GET or OBSERVE requests on the resources created.
	
	Once the dpdlCoAPServer.h is started, the observe client (dpdlCoAPClient.h) can be initialized in a 2nd console,
	and a second client (dpdlCoAPClient2.h) that performs PUT requests can be initialized in a 3rd console by starting
	it in a dedicated thread via the script 'startClientThread.h'
	
	[CoAP/dpdlCoAPServer.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/CoAP/dpdlCoAPServer.h)
	
	[CoAP/dpdlCoAPClient.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/CoAP/dpdlCoAPClient.h)
	
	[CoAP/dpdlCoAPClient2.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/CoAP/dpdlCoAPClient2.h)
	
	[CoAP/startClientThread.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/CoAP/startClientThread.h)
	
	How to run:
	
		1) start the server: CoAP/dpdlCoAPServer.h
		
		2) start the 1st client: CoAP/dpdlCoAPClient.h
		
		3) start the 2nd client in a thread instance: CoAP/startClientThread.h
	

[Index](#index)



### Benchmark Tests

* Simple benchmark to measure the execution speed of Dpdl function calls with access to JRE objects

	[benchmarks/dpdlBenchTest1.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/benchmarks/dpdlBenchTest1.h)

* Simple benchmark to measure the execution speed of different embedded code sections including Dpdl, Java, C (interpreted), C (compiled), JavaScript and Clojure

	[benchmarks/dpdlBenchTest2.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/benchmarks/dpdlBenchTest2.h)

* Simple benchmark to measure the execution speed of 'struct' function calls (with embedded Java code), compiled and executed with java bytecode

	[benchmarks/dpdlBenchTest3.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/benchmarks/dpdlBenchTest3.h)
	
* Simple benchmark to measure the execution speed of embedded javascript executed within a dedicated dpdl thread

	[benchmarks/dpdlBenchTest4.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/benchmarks/dpdlBenchTest4.h)
	
* Simple test that executes some 'task' asynchronously

	[benchmarks/dpdlBenchTest5.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/benchmarks/dpdlBenchTest5.h)
	
* Simple benchmark that makes use of 'class'

	[benchmarks/dpdlBenchTest6.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/benchmarks/dpdlBenchTest6.h)
	

[Index](#index)


### More Tests

* Small 'dummy' sample application

 	[app/dummy/dpdl_sample.h](https://github.com/Dpdl-io/DpdlEngine/tree/main/DpdlLibs/app/dummy)
 	
 
* Set of 14 examples/tests. The examples make use of @TAG execution to allow execution of each individual example.
	
	[dpdlLibExamples.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/dpdlLibExamples.h)
	
	```
	-load
	dpdlLibExamples.h @TEST1
	
	-load
	dpdlLibExamples.h @TEST2 etc..
	
	....
	```

[Index](#index)


## Dpdl sample prototype applications

More advanced sample applications written with Dpdl that serve as demonstrators are published in this repository:

[Dpdl-sample-Apps](https://github.com/Dpdl-io/Dpdl-sample-Apps)

These examples are demonstrators but are full running applications.



## How to run the examples

The Dpdl example scripts are located in the './DpdlLibs/' folder and can be executed in different ways:

1) Passing the script to be executed via the '-load' parameter at startup
2) using the **`DpdlClient`** console application with provided commands
3) or using the API function call DPDLAPI_execScript(..) or DPDLAPI_execCode(..)

The script path per default configuration need to be relative to the './DpdlLibs/' folder


### 1) At startup with the '-load' command

```
java -jar DpdlEngine_V1.0_release.jar -load test/testArray.h
```

### 2) **`DpdlClient`** console application

```
-load
enter the Dpdl script name to execute:
arraylistExample.h [@TEST1]
```

### 3) Using the Dpdl API or the Java API

```python
println("executing dpdl script...")
int s = DPDLAPI_execScript("mydpdlscript.h")
println("status: " + s)
```

The Dpdl sample scripts and Dpdl sample applications published on this repository are released under the MIT License.

	

	