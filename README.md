
# Dpdl - Dynamic Packet Definition Language

<p align="center">
	<img src="https://www.dpdl.io/images/dpdl-io_blue.png" width="60%">
</p>

				  www.dpdl.io



by **SEE Solutions** &copy;


## **`Dpdl`** - a rapid development Programming Language and constrained Device platform

**Dpdl** is a rapid development <ins>**Programming Language**</ins> and <ins>**constrained Device platform**</ins> with built-in **Database** and **Agents** technology, that has powerful AI generative code and Polyglot programming capabilities.

Dpdl comes as a very <ins>**compact**</ins> and <ins>**portable**</ins> execution engine (*DpdlEngine*), compatible with JVM, with an **extensible API interface**, that enables to execute <ins>**Dpdl programming language**</ins> code (**dpdl-lang**), as well as code in <ins>**different programming languages**</ins> or any other custom code syntax, <ins>**directly embedded**</ins> within dpdl source code, simultaneously, of multiple types and at it's <ins>**native speed**</ins>.

Dpdl enables **Polyglot programming**, on multiple platforms and on constrained devices like MCUs and SoCs.

### <ins>**Compact**</ins>, <ins>**Self-contained**</ins>, <ins>**Portable**</ins> and <ins>**Customizable**</ins>

<p align="center">
	<img src="https://www.dpdl.io/images/platform/Dpdl_programming_language_framework_small.png">
</p>

<p align="center">
<a href="#features">Features</a> |
<a href="#documentation">Documentation</a> |
<a href="#examples">Examples</a>
</p>

The Dpdl language constructs and syntax are simple and intuitive, yet powerful, with an object oriented paradigm (**OOP**) interoperable with **JVM platform APIs** and **Native shared libraries**.

It enables also dynamic code generation and execution of heterogeneous embedded code sections, featuring <ins>**meta-Programming**</ins> techniques.

Dpdl provides access to <ins>**JVM platform API's**</ins>, <ins>**Native shared C/C++ libraries**</ins>, <ins>**WASM modules**</ins> and <ins>**GPU compute**</ins>.

The *DpdlEngine* core has the capability to run also on <ins>**constrained devices**</ins> and <ins>**limited memory**</ins> platforms like *MCUs* and *SoCs*.
The static executable of '*DpdlEngine*' core with embedded C compiler included, targeted for MCUs, is just **`298 Kb`** in size.

## Dpdl components:

- **dpdl-lang** -> Dpdl programming language
- **DpdlPacket** -> Dpdl Data container with Database technology
- **DpdlAgent** -> Mobile Agent development platform within dpdl code
- **DpdlAI** -> AI generative Code & Data within dpdl code
- **DpdlPlugins** -> *Dpdl language plug-ins* available to execute **`embedded code sections`** within dpdl

The Dpdl programming language **`dpdl-lang`** is a general-purpose programming language, <ins>**self-contained**</ins>, mostly <ins>**interpreted**</ins>, <ins>**statically**</ins> as well as <ins>**dynamically typed**</ins>, with a very <ins>**compact memory footprint**</ins> and <ins>**portable**</ins> to most platforms. There is an on-going development to enable Dpdl to be compiled also to native code for multiple platforms.

Dpdl introduces the concept of '*embedded code sections*' that enables code of different programming languages, or any custom developed code syntax, to be <ins>embedded</ins> and <ins>executed</ins> directly within dpdl code. The execution is driven by means of dedicated '*Dpdl language plug-ins*', distributed along with the '*DpdlEngine*' release, or developed ad-hoc and distributed separately --> Also *Community* driven via **`DpdlHub`** - www.dpdlhub.org

### **Dpdl** = dpdl-lang + DB + Agents + AI + ( *C + 'C++' + Python + JavaScript + Julia + Java + Lua + Ruby + PHP + Perl + Groovy + Ring + V + Scheme + Clojure + Tcl + Wat/Wasm + Wgsl + OpenCL + Slang + Lean + Modelica*) = <ins>Powerful and Versatile</ins>

Everything comes already included as part of the *DpdlEngine* release, **<ins>No additional installations needed</ins>**.

At current stage, Dpdl supports the <ins>**embedding**</ins> and <ins>**execution**</ins> of the following **programming language** code, <ins>**directly**</ins> within dpdl code: 

* **`C`** (**interpreted & compiled**)
* **`C++`**
* **`Python`**
* **`MicroPython`** (Python for Embedded Systems)
* **`Julia`**
* **`JavaScript`**
* **`Micro JavaScript`**
* **`OCaml`**
* **`Lua`**
* **`Ruby`**
* **`mruby`** (Lightweight Ruby)
* **`Java`**
* **`PHP`**
* **`Perl`**
* **`Groovy`**
* **`Ring`**
* **`V`**
* **`Scheme`** (ChezScheme)
* **`Clojure`**
* **`Tcl`**
* **`SQL`**
* **`WAT`** (WASM)
* **`Wgsl`** (WebGPU)
* **`OCL`** (OpenCL)
* **`Slang`** (Slang Shading Language)
* **`Lean`**
* **`Modelica`**

and also for some less known, but yet very powerful programming languages:

* **`Umka`**
* **`Janet`**


* **` others will follow...`**


<ins>**Multiple**</ins> '*Dpdl language plug-ins*' are currently available for various programming languages and different platforms. Also the '**Modelica**' language for cyber-physical simulations is  available as '*Dpdl language plug-in*'. Further Dpdl language plug-ins are currently in development to enable also <ins>**Quantum Computing**</ins> inside dpdl.

<p float="left">
	<img src="https://www.dpdl.io/images/dpdl_language_plugins/Modelica.png">
	<img src="https://www.dpdl.io/images/dpdl_language_plugins/Julia.png">
</p>


Dpdl allows to create custom data containers with built-in database technology defined as '**DpdlPacket**'. It provides a convenient way to <ins>**package</ins>, <ins>handle</ins> and <ins>query</ins> data very <ins>efficiently on memory scarce devices**</ins>.

The component '**DpdlAgent**' includes an agent development middle-ware based on open source for building distributed and mobile multi-agent systems. It fully adheres to *IEEE FIPA* (*Foundation for Intelligent Physical Agents*) specifications, ensuring standardized, interoperable Agent communication and coordination.

## AI enabled

Dpdl is built also with AI in mind, where Agents make use of Large Language Models (LLMs) to accomplish tasks in a polyglot runtime environment.

The set of components available in **DpdlAI** enable to automatically generate AI generative <ins>code</ins> and content or <ins>data</ins> sections by means of natural language descriptions contained inside dpdl code and embed the generated code within the execution flow.

<p align="center">
	<img src="https://www.dpdl.io/images/dpdl/dpdlai.png" width="35%" style="background-color: transparent;">
</p>

The AI engine back-ends used for inference can either be run completely locally or accessed remotely via compatible RESTful APIs.


## Dpdl is designed to:

### * Facilitate development & testing
### * On multiple platforms
### * Using the power of multiple programming languages and API's within a single source
### * Re-use code
### * No need to install, compile and configure other development tool-chains
### * Self-contained, No additional dependencies required (except add-on user libraries)
### * Facilitate rapid prototyping for Hardware programming
### * Runs on constrained devices and also Microcontroller units (MCUs)
### * Customizable
### * Plug-in oriented
### * Leverage prototyping with <ins>AI generative code</ins>


### DpdlEngine stack overview

<p align="center">
	<img src="http://www.dpdl.io/images/platform/Dpdl_Dynamic_Packet_Definition_Language_components_thumb.jpg">
</p>

## <ins>Compact</ins>, <ins>Robust</ins>, <ins>Extensible</ins> and <ins>Portable</ins> to almost every platform

## Documentation

[dpdl-lang quick Tour](https://github.com/Dpdl-io/DpdlEngine/blob/main/Dpdl_lang_quick_tour.md)

[Dpdl language specification](https://github.com/Dpdl-io/DpdlEngine/blob/main/doc/Dpdl_documentation.md)
  
[Dpdl API Documentation](https://github.com/Dpdl-io/DpdlEngine/blob/main/doc/Dpdl_API.md)

[Dpdl 'embedded code sections' (Dpdl language plug-ins)](https://github.com/Dpdl-io/DpdlEngine/blob/main/doc/Dpdl_language_plugins.md)

[Dpdl compiler documentation](https://github.com/Dpdl-io/DpdlEngine/blob/main/doc/Dpdl_compiler_documentation.md)

[Dpdl Native Interface](https://github.com/Dpdl-io/DpdlEngine/blob/main/doc/Dpdl_native_Interface.md)

[Dpdl GPU Compute](https://github.com/Dpdl-io/DpdlEngine/blob/main/doc/addon_plugins/Dpdl_GPU_compute.md)

[Dpdl Wasm runtime](https://github.com/Dpdl-io/DpdlEngine/blob/main/doc/addon_plugins/Dpdl_Wasm_runtime.md)

[Dpdl meta Programming](https://github.com/Dpdl-io/DpdlEngine/blob/main/doc/Dpdl_meta.md)

[Dpdl protocols](https://github.com/Dpdl-io/DpdlEngine/blob/main/doc/Dpdl_protocols.md)

[DpdlAgents](https://github.com/Dpdl-io/DpdlEngine/blob/main/doc/Dpdl_agents.md)

[DpdlVM](https://github.com/Dpdl-io/DpdlEngine/blob/main/doc/DpdlVM.md)

[DpdlAI](https://github.com/Dpdl-io/DpdlEngine/blob/main/doc/DpdlAINerd.md)

[DpdlPacket](https://github.com/Dpdl-io/DpdlEngine/blob/main/doc/DpdlPacket.md)

[Dpdl profiles](https://github.com/Dpdl-io/DpdlEngine/blob/main/doc/Dpdl_profiles.md)

[Dpdl realtime](https://github.com/Dpdl-io/DpdlEngine/blob/main/doc/Dpdl_realtime.md)

[Dpdl proposal drafts](https://github.com/Dpdl-io/DpdlEngine/blob/main/doc/Dpdl_proposal_drafts.md)

### More...

[Dpdl Examples](https://github.com/Dpdl-io/DpdlEngine/blob/main/Dpdl_Examples.md)

[Dpdl HowTo's](https://github.com/Dpdl-io/DpdlEngine/blob/main/doc/Dpdl_howto.md)

[Dpdl Tutorials](https://github.com/Dpdl-io/DpdlEngine/blob/main/tutorials/Dpdl_tutorials.md)

[DpdlClient](https://github.com/Dpdl-io/DpdlEngine/blob/main/doc/DpdlClient.md)


## Features

* **DpdlEngine is optimized to run on a wide range of platforms** (any JVM platform 1.3+ and later Spec, JavaME (CLDC, CDC). The core engine runs also on JVM 1.1 spec compliant VMs, on 64-bit and also 32-bit systems
* **Access to the underlying JVM platform API's and to external java libraries**
* **Access to Native shared C/C++ libraries**
* **Features meta-programming techniques**: compile-time (CTMP) and runtime (RTMP) meta-programming
* **Automatic code generation and execution of 'embedded code sections' at runtime** (*Dpdl language plug-ins*)
* **Multiple 'Dpdl language plug-ins' available for executing 'embedded code sections':** <em>C, C++, Python, MicroPython, Julia, JavaScript, Lua , Ruby, mruby, Java, PHP, Perl, Groovy, Ring, V, Scheme, Clojure, Tcl, Wat/Wasm, Wgsl, OpenCL, Slang, Lean and Modelica</em> **programming language code can be <ins>embedded</ins> and <ins>executed</ins> directly <ins>within dpdl code**</ins> (interpreted / compiled code)
* **Everything is already included**, **<ins>No additional installations needed</ins>** (except user libraries)
* **Further programming languages and syntax interpreters can be embedded via a dedicated kernel execution interface in form of 'Dpdl language plug-ins'**
* **Includes embedded C compiler:** On-the-fly compilation of embedded C code (ANSI C & ISO C99) for multiple platforms (i386, x86_64, ARM-32, ARM-64, RISC-V), compiles in memory at runtime -> <ins>very Fast compile time!!!</ins>
* **Wasm runtime** *Dpdl language plug-in* included allows to access '**WASM**' (WebAssembly) module functions from dpdl and from '*embedded code sections*' in JavaScript and other languages. It supports also the WASI (WebAssemby System Interface) extension. Also WAT code can be directly compiled on-the-fly and directly executed
* **Built-in support for custom extensions** -> allows to dynamically add language features, also at runtime
* **Dpdl C API enables to execute Dpdl code embedded within programs written in C** 
* **On the fly conversion/compilation of dpdl types 'class', 'union' and 'struct' into native JVM bytecode classes**
* **Includes support for common IoT protocol stacks such as Bluetooth(tm)** (JSR-82) and
**CoAP (Constrained Application Protocol)** (IETF standard RFC 7252)
* **Includes a full stack for building Distributed Mobile Agents** (FIPA compliant)
* **Packing data in a 'DpdlPacket' is a convenient way to optimize and speedup access to relatively "big" data sets in constrained devices**.
The speedup is x 25 times faster compared to a standard record store access
* **Virtual record store filesystem**
* **Double precision floating point emulation layer**
* **XML with XPath expression parser**
* **JSON parsing, decoding and encoding**
* **Easy integration of custom libraries**
* **Compact footprint**, Only **`372 Kb`** for *DpdlEngine* (with all features). It can be stripped down to <ins>**`80 Kb`** or less for compact setups</ins>
* **DpdlVM** for running Dpdl even on bar-metal hardware like Microcontrollers (MCU), Microprocessors (MPU) and System on Chip (SoC), for systems where no JVM (OpenJDK, Oracle, etc..) is available
* **Automatic generation and embedding of AI generative code within dpdl** via the included *Dpdl language plug-in* 'DpdlAINerd' (DAN) 
* **Access GPU compute capabilities by using the 'OpenCL' and 'Wgsl' (WebGPU shading language)** *Dpdl language plug-ins*
* **Dpdl plug-ins** available out of the box, and also via Community driven portal **`DpdlHub`** www.dpdlhub.com


## Some Design considerations that were taken into account when developing Dpdl

* Dpdl has been designed to be <ins>**Simple**</ins> and <ins>**Robust**</ins> -> Simple things, simply work
* Easily <ins>**Extendible**</ins> and <ins>**Customizable**</ins> -> Adding or adapting features is possible and straight forward, conceptually and technically
* <ins>**Portable**</ins> across different platforms and versions of JVM -> Ensure Backward compatibility (JVM) to the best possible extent. This has been a primary focus since the very beginning 
* <ins>**Compact**</ins> code footprint and no depencencies to facilitate porting Dpdl to constrained devices
* Fully **`Human-Authored Software`**


## Examples

### **dpdl-lang** example: Download and decode data in json format via http

```c
import('http')
import('json')

struct Story {
	int id
	string title
	string url
}

string stories_url   = "https://hacker-news.firebaseio.com/v0/topstories.json"
string item_base_url = "https://hacker-news.firebaseio.com/v0/item/"

println("downloading and displaying the top 10 news stories from hacker-news, decoded from json format...")

string resp = http.getraw(stories_url)

raise(resp, "Error in downloading data")

object jsonobj = json.parse(resp, 0)
ids[] = array(jsonobj)

string story_url
struct Story storyobj

int i = 0
for(i < 10)
	println("---------------------------------------------------------------------")

	story_url = item_base_url + ids[i] + ".json"
	resp = http.getraw(story_url)

	raise(resp, "Error in downloading story")

	storyobj = json.decode(resp, storyobj)

	println("id: " + storyobj.id + " is of type: " + typeof(storyobj.id))
	println("title: " + storyobj.title + " is of type: " + typeof(storyobj.title))
	println("url: " + storyobj.url + " is of type: " + typeof(storyobj.url))

	i=i+1
endfor

println("finished!")
```

### **dpdl-lang** example that makes use of external java libraries

This dpdl example implements a 3D model visualization of chemical molecules (in this case hydrogen) using the JavaFX library. The model can be rotated freely with mouse events and toggled via key events (ported to dpdl from javafx examples)

[graphics/dpdl3DJavaFX_molecule.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/graphics/dpdl3DJavaFX_molecule.h)

<p align="center">	
	<img src="https://www.dpdl.io/images/platform/examples/Dpdl_3D_Example2_with_JavaFX.png" width="85%" height="85%">
</p>

[VIDEO of Dpdl sample 3D application](https://youtu.be/82SRI_L3vLc)


### **dpdl-lang** example that make use of dpdl **`class`** type Inheritance and Polymorphism

```python
class Car mycar("Jeep", "Mercedes")

println("The type of my car is: " + mycar.getType() + " and the brand is: " + mycar.getBrand())

class Car yourcar("Suv")

yourcar.setType("Porsche")

println("The type of your car is: " + yourcar.getType() + " and the brand is: " + yourcar.getBrand())

```

This is the implementation of the above dpdl **`class`** :

```python

class Vehicle {
	string type
	object properties = new("HashMap")
	
	func Vehicle(string type_)
		this.type = type_
	end
	
	func getType() string
		return type
	end
	
	func setType(string type_)
		type = type_
	end
	
	func getBrand()
		return "unknown"
	end
	
	func setProp(object prop)
		properties = prop
	end
	
	func getProp() object
		return properties
	end
}

class Car : Vehicle {

	string brand = null
	
	func Car(string type)
		super(type)
		this.brand = "unknown"
	end
	
	func Car(string type, string brand)
		super(type)
		this.brand = brand
	end
	
	func getBrand()
		return brand
	end
}

```

Here you can find a more articulated example: [test/testClassSub2.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/test/testClassSub2.h) of the example


## **dpdl-lang** sample code that make use of java JVM classes

### Example 1: Implementation of of dpdl class to write data (buffered) to a file

The Dpdl code below illustrates the use of a dpdl class that implements a function to write data files efficiently by means of a java JRE class (i.e. [*BufferedWriter*](https://docs.oracle.com/en/java/javase/17/docs/api/java.base/java/io/BufferedWriter.html) )

```python

println("testing my custom buffered file writer...")

class MyWriter myw("./Test/mydata.txt", 0)

myw.writeData(1000, "data 1")
myw.writeData(2000, "data 2")
myw.writeData(3000, "data 3")
```

This is the implementation of the custom '**MyWriter**' class (a buffered file writer)

```python
class MyWriter {

	object header = new("String", "some data init head str")

	object file_writer = null
	object buf_writer = null

	func MyWriter(string file_n, int off)

		println("new MyWriter()-> file:" + file_n + " offset:" + off)

		file_writer = new("FileWriter", file_n)

		raise(file_writer, "could not open file: " + file_n)

		buf_writer = new("BufferedWriter", file_writer)

		println("type of buf_writer is: " + typeof(buf_writer))

		buf_writer.write(header, off, header.length())

		println("started")
	end

	func writeData(int nr, string data)
		int i
		for(i < nr)
			buf_writer.write(data, 0, strlen(data))

			print(".")

			i=i+1
		endfor
		println("")

		buf_writer.newLine()
		buf_writer.flush()
	end
}

```

### Example 2: Implementation similar to the above Example 1, but using a derived dpdl class to write buffered data to a file

The example below, to show the flexibility of dpdl, implements the <ins>same logic as the example above</ins>, but with a <ins>dpdl class derived</ins> from a Java JVM class:

[jre/dpdlMyWriter.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/jre/dpdlMyWriter.h)


## **dpdl-lang** example with 'embedded code sections' in different programming languages (*C, JavaScript and Python*)

```c
println("with Dpdl you can embed and execute code sections in many different programming languages, simultaneously and of multiple types...")
println("")

println("embedding some C code...")

>>c
	#include <stdio.h>

	int v = 1000;
	float x = 23.0;
	char *m = "this message is printed in c";

	for(int i = 0; i < v; i++){
		printf("msg: %s %d %lf\n", m, i, x);
	}
<<

int exit_code = dpdl_exit_code()

println("embedded C exit code: " + exit_code)
println("")

println("embedding some javascript code...")


dpdl_stack_push("my Hello Message!!!")
>>js
	import { fib } from "./DpdlLibs/js/fib_module.js";

	var a_message = "null";

	if(scriptArgs.length > 0){
		a_message = scriptArgs[0];
	}
	std.printf("Message = %s %d", a_message, 23);
	console.log('');
	console.log('this fibonacci calculation is perfomed in javascript');
	console.log("fib(10)=", fib(10));
<<

exit_code = dpdl_exit_code()

println("embedded javascript exit code: " + exit_code)
println("")

println("you can embed many other languages too...")

println("we list them with via embedded python code:")

>>python
	languages = ['C', 'C++', 'Python', 'JavaScript', 'Julia', 'Lua', 'Ruby', 'Java', 'PHP', 'Perl', 'Groovy', 'Clojure', 'Tcl', 'Modelica', '...']
	
	for language in languages:
		print(language)
<<

exit_code = dpdl_exit_code()

println("embedded python exit code: " + exit_code)
println("")

println("and more 'Dpdl lanuage plug-ins' will follow and you can also create your owns")
```


## 'DpdlEngine' application footprint (size)

The size of the '*DpdlEngine*' can be somewhere between **`80 Kb`** (or even less) and **`372 Kb`**, depending on which functions and modules are actually included (Dpdl profiles).

### Dpdl profiles available

* **`Compact`** : **DpdlEngine** <ins>**Compact**</ins> profile: ~ **`80 Kb`**</ins>
* **`Full`** : **DpdlEngine**  <ins>**Full**</ins> profile (includes support for creating 'DpdlPacket' & rich set of built-in functions): ~ **`372 Kb`**

The profiles can of course also be adjusted as needed to include more ore less function sets and components. 

#### DpdlEngine example profile setup:

For a *DpdlEngine* running on small **Embedded Systems** with the **`Compact`** profile, the following setup is possible:

#### DpdlEngine 'Compact' with lightweight version of *Dpdl language plug-ins*:

In this example, the *DpdlEngine* and the <ins>*Dpdl language plug-ins* **included**</ins> are specifically targeted for **small** <ins>*Embedded Systems*</ins>.

In the following example the native *Dpdl language plug-ins* are targeted specifically for a  32-bit ARMv7 Processor (BCM2709)

Included are the *Dpdl language plug-ins* for executing '*embedded code sections*' in:

* **<ins>C</ins>**
* **<ins>MicroPython</ins>**
* **<ins>Micro JavaScript</ins>** (*ES5*)

**TOTAL size** of this profile, '*DpdlEngine*' <ins>including</ins> *Dpdl language plug-ins*: **`686 Kb`** 

| Platform | Component | Size |
| ---  | --- | --- | 
|Linux x86_64 |	| **Total size:** **`686 Kb`** |
|	| **DpdlEngine core** (*Compact*) | 80 Kb |
|	| *Dpdl language plug-in* for **C** (interpreted & compiled code)  | 284 Kb |
|	| *Dpdl language plug-in* for **MicroPython**  | 170 Kb |
|	| *Dpdl language plug-in* for **Micro JavaScript** (*ES5*) | 152 Kb |


**Note:** Also </ins>other *Dpdl language plug-ins* can be added</ins> as needed


## More dpdl Examples:


## **dpdl-lang** sample code that accelerates on GPUs a GELU Neural Network activation function via embedded 'Wgsl' code:

```python
import('native')


println("testing Wgsl algorithm on GPU...")

println("loading native libraries 'c' and 'dpdlgpu'...")

object libc = native.loadLib("c")

object libgpu = native.loadLib("dpdlgpu")

raise(libgpu, "Error in loading 'dpdlgpu' lib")

println("getting dpdlgpu lib version...")

string ver = libgpu.DPDLNATIVE_GPU_getVersion()

println("version: " + ver)

# we allocate a data buffer with 10000 entries
long DATA_SIZE = 10000L
long byte_cnt = 4L

# indexes of the tensors & kernel created
int idx_tensor_in = 1
int idx_tensor_out = 1
int idx_kernel = 1

println("allocating input buffer...")

object input_arr = libc.malloc(DATA_SIZE * byte_cnt)
input_arr.setMemory(0L, DATA_SIZE * byte_cnt, 0x00B)

object output_arr = libc.malloc(DATA_SIZE * byte_cnt)
output_arr.setMemory(0L, DATA_SIZE * byte_cnt, 0x00B)

println("populating input data...")

long cnt = 0L
float f_val
int tmp
for(cnt < DATA_SIZE)
	tmp = randInt(16, 1000)
	f_val = to_float(tmp)

	input_arr.setFloat(cnt, f_val)

	cnt = cnt+1L
endfor

int status_in = libgpu.DPDLNATIVE_GPU_createTensorInputS1x1(idx_tensor_in, "f32", DATA_SIZE, input_arr)
int status_out =  libgpu.DPDLNATIVE_GPU_createTensorOutputS1x1(idx_tensor_out, "f32", DATA_SIZE)


dpdl_stack_var_put("precision", "f32")
dpdl_stack_var_put("workgroup_size", "256, 1, 1")

dpdl_stack_push("dpdl:applyvars")

>>wgsl
	const SCALE_FACTOR: f32 = 0.7978845608028654; // sqrt(2.0 / Math.PI)
	
	@group(0) @binding(0) var<storage, read_write> inp: array<{{precision}}>;
	@group(0) @binding(1) var<storage, read_write> out: array<{{precision}}>;
	
	@compute @workgroup_size({{workgroup_size}})
	fn main(
	    @builtin(global_invocation_id) GlobalInvocationID: vec3<u32>) {
	    let i: u32 = GlobalInvocationID.x;
	    if (i < arrayLength(&inp)) {
	        let x: f32 = inp[i];
	        out[i] = select(0.5 * x * (1.0 + tanh(SCALE_FACTOR
	                 * (x + .044715 * x * x * x))), x, x > 10.0);
	    }
	}
<<
int exit_code = dpdl_exit_code()

println("Wgsl exit code: " + exit_code)

int status_kernel = libgpu.DPDLNATIVE_GPU_createKernelS1x1(idx_kernel, idx_tensor_in, idx_tensor_out, DATA_SIZE)

int status_dispatch = libgpu.DPDLNATIVE_GPU_dispatchKernel(idx_kernel)

int wait_copy = libgpu.DPDLNATIVE_GPU_waitCopyCPU(idx_kernel, idx_tensor_out, output_arr, DATA_SIZE)

println("OUTPUT: ")

float f_val_in, f_val_out
long c = 0L
for(c < DATA_SIZE)
	f_val_in = input_arr.getFloat(c)
	f_val_out = output_arr.getFloat(c)

	println(f_val_in + "=" + f_val_out)

	c = c+1L
endfor

println("finished")

```

## **dpdl-lang** example with 'embedded code sections' in different programming languages (*C, JavaScript and Python*)

```c
println("with Dpdl you can embed and execute code sections in many different programming languages, simultaneously and of multiple types...")
println("")

println("embedding some C code...")

>>c
	#include <stdio.h>

	int v = 1000;
	float x = 23.0;
	char *m = "this message is printed in c";

	for(int i = 0; i < v; i++){
		printf("msg: %s %d %lf\n", m, i, x);
	}
<<

int exit_code = dpdl_exit_code()

println("embedded C exit code: " + exit_code)
println("")

println("embedding some javascript code...")


dpdl_stack_push("my Hello Message!!!")
>>js
	import { fib } from "./DpdlLibs/js/fib_module.js";

	var a_message = "null";

	if(scriptArgs.length > 0){
		a_message = scriptArgs[0];
	}
	std.printf("Message = %s %d", a_message, 23);
	console.log('');
	console.log('this fibonacci calculation is perfomed in javascript');
	console.log("fib(10)=", fib(10));
<<

exit_code = dpdl_exit_code()

println("embedded javascript exit code: " + exit_code)
println("")

println("you can embed many other languages too...")

println("we list them with via embedded python code:")

>>python
	languages = ['C', 'C++', 'Python', 'JavaScript', 'Julia', 'Lua', 'Ruby', 'Java', 'PHP', 'Perl', 'Groovy', 'Clojure', 'Tcl', 'Modelica', '...']
	
	for language in languages:
		print(language)
<<

exit_code = dpdl_exit_code()

println("embedded python exit code: " + exit_code)
println("")

println("and more 'Dpdl lanuage plug-ins' will follow and you can also create your owns")
```

## **dpdl-lang** sample code that accelerates on GPUs a GELU Neural Network activation function via embedded 'Wgsl' code:

```python
import('native')


println("testing Wgsl algorithm on GPU...")

println("loading native libraries 'c' and 'dpdlgpu'...")

object libc = native.loadLib("c")

object libgpu = native.loadLib("dpdlgpu")

raise(libgpu, "Error in loading 'dpdlgpu' lib")

println("getting dpdlgpu lib version...")

string ver = libgpu.DPDLNATIVE_GPU_getVersion()

println("version: " + ver)

# we allocate a data buffer with 10000 entries
long DATA_SIZE = 10000L
long byte_cnt = 4L

# indexes of the tensors & kernel created
int idx_tensor_in = 1
int idx_tensor_out = 1
int idx_kernel = 1

println("allocating input buffer...")

object input_arr = libc.malloc(DATA_SIZE * byte_cnt)
input_arr.setMemory(0L, DATA_SIZE * byte_cnt, 0x00B)

object output_arr = libc.malloc(DATA_SIZE * byte_cnt)
output_arr.setMemory(0L, DATA_SIZE * byte_cnt, 0x00B)

println("populating input data...")

long cnt = 0L
float f_val
int tmp
for(cnt < DATA_SIZE)
	tmp = randInt(16, 1000)
	f_val = to_float(tmp)

	input_arr.setFloat(cnt, f_val)

	cnt = cnt+1L
endfor

int status_in = libgpu.DPDLNATIVE_GPU_createTensorInputS1x1(idx_tensor_in, "f32", DATA_SIZE, input_arr)
int status_out =  libgpu.DPDLNATIVE_GPU_createTensorOutputS1x1(idx_tensor_out, "f32", DATA_SIZE)


dpdl_stack_var_put("precision", "f32")
dpdl_stack_var_put("workgroup_size", "256, 1, 1")

dpdl_stack_push("dpdl:applyvars")

>>wgsl
	const SCALE_FACTOR: f32 = 0.7978845608028654; // sqrt(2.0 / Math.PI)
	
	@group(0) @binding(0) var<storage, read_write> inp: array<{{precision}}>;
	@group(0) @binding(1) var<storage, read_write> out: array<{{precision}}>;
	
	@compute @workgroup_size({{workgroup_size}})
	fn main(
	    @builtin(global_invocation_id) GlobalInvocationID: vec3<u32>) {
	    let i: u32 = GlobalInvocationID.x;
	    if (i < arrayLength(&inp)) {
	        let x: f32 = inp[i];
	        out[i] = select(0.5 * x * (1.0 + tanh(SCALE_FACTOR
	                 * (x + .044715 * x * x * x))), x, x > 10.0);
	    }
	}
<<
int exit_code = dpdl_exit_code()

println("Wgsl exit code: " + exit_code)

int status_kernel = libgpu.DPDLNATIVE_GPU_createKernelS1x1(idx_kernel, idx_tensor_in, idx_tensor_out, DATA_SIZE)

int status_dispatch = libgpu.DPDLNATIVE_GPU_dispatchKernel(idx_kernel)

int wait_copy = libgpu.DPDLNATIVE_GPU_waitCopyCPU(idx_kernel, idx_tensor_out, output_arr, DATA_SIZE)

println("OUTPUT: ")

float f_val_in, f_val_out
long c = 0L
for(c < DATA_SIZE)
	f_val_in = input_arr.getFloat(c)
	f_val_out = output_arr.getFloat(c)

	println(f_val_in + "=" + f_val_out)

	c = c+1L
endfor

println("finished")

```

## **dpdl-lang** example code that implements a simple **CoAP** (*Constrained Application Protocol*) client using high a level Dpdl API

```python

string coap_uri = "coap://127.0.0.1/Dpdl"

int port = -1 #  use dynamic port
int max_block_size = 0
int verbose = 0

int response_counter = 0


func onRequestFailure(string message)
	println("Failure: " + message)
end

func onResponse(string response)
	println("Response: " + response)

	response_counter = response_counter + 1
	println("counter: " + response_counter)
	println("")
end


println("starting DpdlCoAPClient..")

object dpdl_coap = new("DpdlCoAPClient", coap_uri, port, max_block_size, verbose)

raise(dpdl_coap, "Error in initializing DpdlCoAPClient")

println("done")

object client = null
object response_handler = null

if(dpdl_coap != null)
	client = dpdl_coap.getClient()

	client = cast(client)

	raise(client, "Error: client not initialized correctly")

	println("registering response handler...")
	
	response_handler = new("DpdlCoAPResponseHandler", client)

	println("sending GET request..")

	dpdl_coap.request(coap_uri, "GET", null, null, response_handler)

	println("sending PUT request..")
	
	dpdl_coap.request(coap_uri, "PUT", "TEXT", "Dpdl hello CoAP from client (2)", response_handler)
	
	println("sending GET request..")
	
	dpdl_coap.request(coap_uri, "GET", null, null, response_handler)
	
	#sleep(6000)
		
	println("sending OBSERVE request..")

	dpdl_coap.request(coap_uri, "OBSERVE", null, null, response_handler)
	
	println("done")
else
	println("Client initialization failed")
fi

```

Note: The underlying low level CoAP API can also be accessed directly for more specific implementations


### **dpdl-lang** example to Get and decode News via http in JSON format 

This is a small sample app written with Dpdl that gets the top 10 news stories via http in 'json' format:

[app/getnews/dpdlGetNews.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/app/getnews/dpdlGetNews.h)


### **dpdl-lang** implementation of SHA-1 hash algorithm

Implementation of SHA-1 hash algorithm entirely written in Dpdl

[app/dpdlSHA-1/dpdlSHA-1impl.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/app/dpdlSHA-1/dpdlSHA-1impl.h)


### Simple **dpdl-lang** example that executes an embedded 'java' code and an embedded 'C' code directly within Dpdl

[app/simple/dpdlSimpleJavaAndC.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/app/simple/dpdlSimpleJavaAndC.h)


### **dpdl-lang** example that uses the 'sql' Dpdl language plug-in to retrieve data from a database and handle the result set

Dpdl sample code that connects to the database and performs a query, retrieves and prints out the result set, encodes the result set to a json string, and than decodes the json string to an object that can be accessed as a HashMap

[sql/dpdlSqlExampleJson.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/sql/dpdlSqlExampleJson.h) 


### **dpdl-lang** example that uses the 'Wgsl' Dpdl language plug-in to scale computations directly on GPU's

Dpdl sample code that implements a high-performing neural network activation function (GELU) on GPUs using the dpdl language plug-in 'Wgsl' that allows to embed and execute WGSL code (WebGPU Shading language) directly within Dpdl.

[wgsl/dpdlWgslTest.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/wgsl/dpdlWgslTest.h)


### **dpdl-lang** example that uses the 'Modelica' Dpdl language plug-in to run a cyber-physical model simulation

Dpdl sample code that performs the physical simulation of a bouncing ball with embedded 'Modelica' code

[modelica/dpdlModelicaExample_simple.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/modelica/dpdlModelicaExample_simple.h)


### More **dpdl-lang** Examples
	
You can find more Dpdl code snippet on the following page: 
[Dpdl_Examples.md](https://github.com/Dpdl-io/DpdlEngine/blob/main/Dpdl_Examples.md)


### sample Prototype applications developed with Dpdl

In this GitHub repository you can find full featured working prototype applications written with Dpdl:

[Dpdl-sample-Apps](https://github.com/Dpdl-io/Dpdl-sample-Apps)


## Why Dpdl?

Dpdl is suitable for <ins>rapid application development</ins> and <ins>testing</ins> in various domains, in particular also for development of small applications on <ins>constrained devices</ins>. It is also very effective to be used as embedded scripting engine within applications.

Dpdl facilitates rapid development, testing, fast prototyping, code reuse and allow a high degree of portability while being simple, extensible and compact. Further, developers can benefit from the possibility to use multiple programming languages and consequently have a vaster set of APIs are available for development on a given platform.

Dpdl has also built-in constructs that allow dynamic code generation via <ins>**generative AI code**</ins> and it provides a dedicated plug-in interface for developing and embedding custom language interpreter plug-ins of all sorts.

The AI Dpdl language plug-in '**DpdlAINerd**' (**DAN**) can be used to speed-up the prototyping, development and testing process by leveraging generative AI code for embedded code and data generation within dpdl.

The Dpdl language plug-in '**DpdlAgent**' provides an agent development middle-ware that allows to build solid *Distributed Mobile Agents* that communicate asynchronously following the FIPA (*Foundation for Intelligent Physical Agents*) specification. It enables also to develop agents that are able to migrate or copy themselves across multiple networks and hosts.
 
Common IoT protocol stacks such as **Bluetooth(tm)** and **CoAP** (*Constrained Application Protocol*) are integrated by default and third party protocols and libraries can be added as extensions.

Further, the custom data container '**DpdlPacket**' can be used to <ins>**encode, store, control and query data</ins>  efficiently on limited memory devices**. A DpdlPacket is a structured, highly compressed packet of data which can be managed and queried very efficiently on memory scarce devices. A *DpdlPacket* can also include and execute dpdl code definitions.

Dpdl enables to combine the <ins>portability and vast API availability</ins> of Java and Python, the <ins>computational power</ins> of Julia, the <ins>expressiveness</ins> of Lua and Clojure, the simplicity of Ruby and Groovy, the <ins>web-enablement</ins> of JavaScript and WebAssembly (Wasm), the effective <ins>cyber-physical modeling</ins> with Modelica and the <ins>power</ins> of C/C++ programming language within the same Dpdl source code, enabling developers to use thousands of existing high-quality software libraries. 

Dpdl enables the integration of different technologies to leverage fast prototyping and foster research and development.


### Dpdl can be used for:

* Rapid application development
* Testing
* Embedded scripting engine in applications
* Development of Domain Specific Languages (DSL)
* Data handling on memory constrained devices
* AI generative code
* Library module
* Testing framework for heterogeneous code bases
* Utility tool
	

## Access to the complete JVM platforms API's and external java libraries


The Dpdl API allows to access all classes and methods of the underlying <ins>JVM platforms</ins> and of any <ins>external java library</ins>.

**Example:** using a java HashMap (which interfaces to <em>java.util.HashMap</em>)

```python
object map

map = new("HashMap")
map.put(1, "Dpdl")
map.put(2, "Packet")
map.put(3, "Definition")
map.put(4, "Language")

object s = map.get(1)
println(s)

s = map.get(4)
println(s)
```

Iterate over the above HashMap using the same objects and methods as provided by the java API:

```python
object es = map.entrySet()
object iter = es.iterator()
object ep
while(iter.hasNext())
	ep = iter.next()
	println("key=" + ep.getKey() + " value=" + ep.getValue())
endwhile
```

In this way all java libraries defined in configuration can be loaded and accessed in Dpdl.

The default configuration currently includes <ins>Java Platform API</ins>, the <ins>JavaFX</ins> API and <ins>bluecove Bluetooth JSR-82</ins> API.

The default configurationcan be easily  <ins>extended or updated</ins> to resolve additional java APIs.

#### Dpdl Java API's access documentation (default configuration)

The default set of classes accessible with Dpdl is defined to be the following set. Additional classes and API's can be added by means of a simple configuration.

The methods of the classes that are accessible are referred to the current JRE instance on which Dpdl is running.

[Java API](http://www.seesolutions.it/apidoc/Java_Platform_API_1_5.html)

[JavaFX API](https://docs.oracle.com/javafx/2/api/index.html)

[Bluetooth JSR-82 API](https://docs.oracle.com/javame/config/cldc/opt-pkgs/api/bluetooth/jsr082/index.html)

It's worth mentioning here that 'Java' code can also be embedded directly within Dpdl as described below.

Here just a quick example:

```python
println("Dpdl can also embed native java code...")

object mystr = new("String", "this is a Dpdl object mapped to java api, a str parameter")
int x = 23

dpdl_stack_push(mystr, "./Test/TestRead.txt", x)

>>java

	System.out.println("Parameters: ");
	System.out.println("	arg0: " + arg0);
	System.out.println("	arg1: " + arg1);
	System.out.println("	arg2: " + arg2);
	
	static void myMethod1(){
		System.out.println("myMethod1: " + 1);
	}
	
	myMethod1();
	
	for(int x = 0; x < arg2; x++){
		System.out.println("x: " + x);
	}
	
	try{
		File myfile = new File(arg1);
		
		boolean b_writable = myfile.canWrite();
		
		System.out.println("file: " + myfile.getName() + " is writable: " + b_writable);
		
	}catch(IOException e){
		System.out.println("Error in accessing file: " + e.getMessage());
	}
	
	return 1;
<<
int exit_code = dpdl_exit_code()
println("embedded java exit code: " + exit_code)

```

## **Dpdl 'embedded code sections'** (*Dpdl language plug-ins*)

The code of <ins>Multiple programming languages</ins> can be embedded and executed within a single **dpdl** source code by means of included **Dpdl language plug-ins**.
 
The symbol to enable the embedding is uthe keyword **`>>`** (ex. >>python ).

Further programming languages and syntax interpreters can be developed and integrated via a dedicated plug-in interface and configuration if form of *Dpdl language plug-ins*.

This enables basically every sort of programming language or natural language interpreter to be embedded directly in dpdl code.

This features is very useful for rapid development and rapid prototyping and is also a key feature for generative code.

### Currently the following programming languages can be embedded directly within Dpdl:

* **`C`** (**interpreted**) --> minimal subset of C90 with standard C libs included and avaiable in the Dpdl runtime
* **`C`** (**compiled**) code --> ANSI C & ISO C99 standard, compiled in memory and dynamically executed at runtime (see 'dpdl:compile')
* **`C++`**
* **`Python`**
* **`MicroPython`** (Python for embedded systems)
* **`Julia`**
* **`JavaScript`**
* **`Micro JavaScript`** (*ES5*)
* **`OCaml`**
* **`Lua`**
* **`Ruby`**
* **`mruby`** (Lightweight Ruby)
* **`Java`**
* **`PHP`**
* **`Perl`**
* **`Groovy`**
* **`V`**
* **`Scheme`** (ChezScheme)
* **`Clojure`**
* **`Tcl`**
* **`Modelica`**

and also for some less known, but yet very powerful programming languages:

* **`Umka`**
* **`Janet`**
* **`Ring`**

**available Add-on 'Dpdl language plug-ins':**

* **`Wasm`** -> WAT Compiler and Wasm Runtime
* **`Sql`** -> query databases via SQL
* **`Wgsl`** -> WebGPU shading language
* **`OCL`** -> Open Computing Language (OpenCL)
* **`Slang`** -> Slang Shading Language
* **`Lean`** -> Proof Assistant Programming Language (for Math)
* **`AI`**  -> see [doc/DpdlAINerd.md](https://github.com/Dpdl-io/DpdlEngine/blob/main/doc/DpdlAINerd.md)


See this doc for more details: [Dpdl_language_plugins.md](https://github.com/Dpdl-io/DpdlEngine/blob/main/doc/Dpdl_language_plugins.md)


### In development '*Dpdl language plug-ins*' (available soon in coming releases):

* **`R`** --> for executing 'R' statistical computing language code
* **`quantum`** -> *OpenQWASM* compiler and executor to leverage Quantum Computing capabilities


#### Dpdl example with '*embedded code section*' in 'C++' code

C++ code can be embedded within Dpdl via the keyord **`>>cpp`**

Example below shows dpdl code embedding 'C++' that makes use of the powerful Root Data Analysis Framework developed by CERN (https://root.cern/):

<img src="http://www.dpdl.io/images/platform/Dpdl_ROOT_example.png" width="60%" height="60%">

```python

println("test embedded C++ that uses the Root framework...")

>>cpp
	auto canvas = new TCanvas("c","Graph2D",0,0,700,600);
	
	double x, y, z, P = 6.;
	int np = 200;
	auto dt = new TGraph2D();
	auto r = new TRandom();
	for (int N=0; N<np; N++) {
		x = 2*P*(r->Rndm(N))-P;
		y = 2*P*(r->Rndm(N))-P;
		z = (sin(x)/x)*(sin(y)/y)+0.2;
		dt->SetPoint(N,x,y,z);
	}
	dt->Draw("tri1 p0");
	canvas->Modified(); canvas->Update();
<<

int exit_code = dpdl_exit_code()
println("embedded ROOT exit code: " + exit_code)
```
 
### Dpdl with '*embedded code section*' in C code

Dpdl allows the embedding and on-the-fly execution of **ANSI C code** directly within dpdl code with the keyword **`>>c`**

**The C code can be embedded with 2 different Modes:**
 
1) <ins>Interpreted code</ins> (Mode 1)
2) <ins>Compiled code</ins> (Mode 2) -> in memory at runtime


**Example Dpdl code with '*embedded code section*' in C code** (Mode 1 - interpreted):

```c

println("testing embedded C code in Dpdl")

int n = 6
double x = 10.0
string a = "test"

dpdl_stack_push(n, x, a)

>>c
	#include <stdio.h>
	
	int dpdl_main(int argc, char **argv){
		printf("Hello C from Dpdl!\n");
		printf("\n");
		printf("num params: %d\n", argc);
		int cnt;
	    for (cnt = 0; cnt < argc; cnt++){
	        printf("	param %d: %s\n", cnt, argv[cnt]);
	    }
	    return 0;
	}
<<
int exit_code = dpdl_exit_code()

println("embedded C exit code: " + exit_code);

object str = new("String", "Dpdl embedded C")
bool b = str.contains("C")

println("Dpdl contains C: " + b)
```

### Embedding other programming languages

Other programming languages or natural language interpreters can be easily integrated in Dpdl as '*embedded code sections*' via a dedicated plug-in interface and configuration (*Dpdl language plug-ins*).


## AI generative code with '**DpdlAINerd**' (**DAN**) *Dpdl language plug-in*

The *Dpdl language plug-in* '**DpdlAINerd**' (DAN) allows to automatically generate code via configurable AI engines (eg. OpenAI, Google Vertex AI, CodePal etc..), embed it within dpdl, and execute the code right away, or execute it at subsequent steps.

**Example:**

The code below generated and executed the following code:

[ai/dpdlAISnakeGame_gen.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/ai/dpdlAISnakeGame_gen.h)

```c
println("testing the Dpdl language plug-in 'DpdlAINerd' to automatically generate and execute code...")

>>ai
	>>c
	write a console program in C that implements the famous SNAKE game, with colorful graphics using ncurses colors
<<
int exit_code = dpdl_exit_code()

raise(exit_code, "Error in generating code from natural language description")

println("exit code: " + exit_code)

println("finished")
```

find here the example with screenshots: [DpdlCodeGenAI.md](https://github.com/Dpdl-io/Dpdl-sample-Apps/blob/main/DpdlCodeGenAI.md)

see '**DpdlAINerd**' doc for more info:
[doc/DpdlAINerd.md](https://github.com/Dpdl-io/DpdlEngine/blob/main/doc/DpdlAINerd.md)


## Supported Platforms

Dpdl runs on a wide range of platforms and supports also a small footprint kilobyte range java virtual machine that can be compiled for almost every platform as soon as an ANSI C compiler is available for the target platform.

### Dpdl itself is compatible with:

* Java versions 1.3+ and later
* Java ME CLDC & GCF (JSR 360)
* Java ME Embedded Profile (JSR 361)
* Java 1.1 until 1.3 (with some limitations)
* Platforms with ANSI C compiler where the provided kilobyte range java virtual machine can be compiled

DpdlEngine V1.0 has been tested on:

	* MacOS aarch64
	* Linux x86_64
	* Raspberry PI 3 (armv7l)
	* Windows 64-bit
	* Android
	* JavaME
	* J2ME (MIDP 1.0/CLDC 1.0 & MIDP 2.0/CLDC 1.1)


### *Dpdl lanugage plug-ins* (for 'embedded code sections') - compatibility matrix

At current state, the '**DpdlEngine**' release can include the following *Dpdl language plug-ins*, compliant to the corresponding language implementation version.


| Platform | C | Python | Julia | Js | Modelica | Lua | C++ | Ruby | Java | Groovy | MicroPython | V | PHP | Perl | Clojure | Tcl | Scheme | OCaml |
| ---  | --- | --- | --- | --- | --- | --- | --- | --- | --- | --- | --- | --- | --- | --- | --- | --- | --- | --- |
| Linux (x86_64) |X|X v3.2|X v1.9.3|X|X v3.6|X v5.4|X v14.0.3|*|X|X v5.0|X v1.24.0 |v0.4.9 |X v5.3 |X v5.40.0 |X v1.12.0 |X |X v10.3.0 | X v4.01|
| Mac OS X (aarch64) |X|X v3.12|X v1.9.3|X|X v3.6|X v5.4|X v14.0.3|X 3.2.2|X|X v5.0|X v1.24.0 |v0.4.9 |X v5.3 |X v5.40.0 |X v1.12.0 |X |X v10.3.0 |X v4.01|
| Raspberry PI 3 (armv7) | X|X v3.2|X v1.9.3|X|X v3.6|X v5.4|*|*|X|X v5.0|X v1.24.0 |v0.4.9 |X v5.3 |X v5.40.0 |X v1.12.0 |X |X v10.3.0 |X v4.01|
| Windows64|X|*|*|X|X v3.6|*|*|*|X|X v5.0|*|v0.4.9 |*|*|X v1.12.0 |* |*|X v4.01|
| RISC-V | X|X v3.2|X v1.9.3|X|X v3.6|X v5.4|*|*|X|X v5.0|X v1.24.0 |v0.4.9 |X v5.3 |X v5.40.0 |X v1.12.0 |* |X v10.3.0 |X v4.01|


### Add-on Dpdl language plug-ins - compatibility matrix

| Platform |Wasm |Sql |Wsgl |OCL (OpenCL)|Slang |Lean |AI |
| ---  | --- | --- | --- | --- | --- | --- | --- |
| Linux x86_64 |X|X|X|X|X|X|X|
| Mac OS X (aarch64) |X|X|X|X|X|X|X|
| Raspberry PI 3 (armv7)|*|X|*|*|X|*|-|
| Windows64|*|X|*|*|X|*|*|
| RISC-V |*|X|*|*|X|*|*|


(X + version) **Supported**

(*) **available on request**


## Documentation

The Dpdl platform and API documentation is available via the following links:
 

### Documentation


[Dpdl language quick Tour](https://github.com/Dpdl-io/DpdlEngine/blob/main/Dpdl_lang_quick_tour.md)

[Dpdl language specification](https://github.com/Dpdl-io/DpdlEngine/blob/main/doc/Dpdl_documentation.md)
  
[Dpdl API Documentation](https://github.com/Dpdl-io/DpdlEngine/blob/main/doc/Dpdl_API.md)

[Dpdl 'embedded code sections' (Dpdl language plug-ins)](https://github.com/Dpdl-io/DpdlEngine/blob/main/doc/Dpdl_language_plugins.md)

[Dpdl compiler documentation](https://github.com/Dpdl-io/DpdlEngine/blob/main/doc/Dpdl_compiler_documentation.md)

[Dpdl Native Interface](https://github.com/Dpdl-io/DpdlEngine/blob/main/doc/Dpdl_native_Interface.md)

[Dpdl GPU Compute](https://github.com/Dpdl-io/DpdlEngine/blob/main/doc/addon_plugins/Dpdl_GPU_compute.md)

[Dpdl Wasm runtime](https://github.com/Dpdl-io/DpdlEngine/blob/main/doc/addon_plugins/Dpdl_Wasm_runtime.md)

[Dpdl meta Programming](https://github.com/Dpdl-io/DpdlEngine/blob/main/doc/Dpdl_meta.md)

[Dpdl protocols](https://github.com/Dpdl-io/DpdlEngine/blob/main/doc/Dpdl_protocols.md)

[DpdlAgents](https://github.com/Dpdl-io/DpdlEngine/blob/main/doc/Dpdl_agents.md)

[DpdlVM](https://github.com/Dpdl-io/DpdlEngine/blob/main/doc/DpdlVM.md)

[DpdlAI](https://github.com/Dpdl-io/DpdlEngine/blob/main/doc/DpdlAINerd.md)

[DpdlPacket](https://github.com/Dpdl-io/DpdlEngine/blob/main/doc/DpdlPacket.md)

[Dpdl profiles](https://github.com/Dpdl-io/DpdlEngine/blob/main/doc/Dpdl_profiles.md)

[Dpdl realtime](https://github.com/Dpdl-io/DpdlEngine/blob/main/doc/Dpdl_realtime.md)

[Dpdl proposal drafts](https://github.com/Dpdl-io/DpdlEngine/blob/main/doc/Dpdl_proposal_drafts.md)


### More...

[Dpdl Examples](https://github.com/Dpdl-io/DpdlEngine/blob/main/Dpdl_Examples.md)

[Dpdl HowTo's](https://github.com/Dpdl-io/DpdlEngine/blob/main/doc/Dpdl_howto.md)

[Dpdl Tutorials](https://github.com/Dpdl-io/DpdlEngine/blob/main/tutorials/Dpdl_tutorials.md)

[DpdlClient](https://github.com/Dpdl-io/DpdlEngine/blob/main/doc/DpdlClient.md)


Dpdl java API Documentation is available only for the licensed version of DpdlEngine


## Updates

[Dpdl updates](https://github.com/Dpdl-io/DpdlEngine/blob/main/Dpdl_updates.md)

## Download

See 'Download' page for more details:

[Download](https://github.com/Dpdl-io/DpdlEngine/blob/main/Download.md)


## Roadmap

* Dpdl-IDE with plug-ins for popular IDEs (IntelliJ, eclipse, VS Code)

* Development of a dedicated **'Dpdl language plug-in'** for enabling <ins>**Quantum Computing**</ins> via embedded OpenQASM 2.0 (Circuit description language) code within Dpdl


### Embedding of 'Python' code

Python code can be embedded within Dpdl code by using the keyword **`>>python`**.

Example Dpdl code with embedded 'Python' code:

```python
println("testing embedding python code")
println("")

>>python
	languages = ['Dpdl', 'C', 'Python', 'Clojure']
	
	for language in languages:
		print(language)
<<
println("")

int exit_code = dpdl_exit_code()

println("embedded python exit code: " + exit_code);
```

*MicroPython* is also available as a *Dpdl language plug-in* to execute '*embedded code sections*' in Python on very constrained devices (MCUs, SoCs, etc..)


### Embedding of 'Julia' code

Julia is a powerful and performant computational programming language  (https://julialang.org)

Julia code can be embedded within Dpdl via the keyord **`>>julia`**

Example Dpdl code embedding 'Julia' that generates a Plot and saves the result as PDF file:
<img src="http://www.dpdl.io/images/platform/Dpdl_Julia_example.png" width="60%" height="60%">

```python

println("Testing Plot data with Julia programming language...")

>>julia
	using Plots
	
	x = range(0, 10, length=100)
	y1 = sin.(x)
	y2 = cos.(x)
	p = plot(x, [y1 y2])
	
	savefig(p, "./Test/myplot.pdf")
	
	dispose_status = @ccall dpdl_julia_dispose()::Int32
	return 1
<<

int exit_code = dpdl_exit_code()
println("finished with exit code: " + exit_code)
```


### Embedding of 'JavaScript' code

JavaScript is the ideal programming language for web applications as it's supported by all popular web browsers.

JavaScript code can be embedded within Dpdl via the keyword **`>>js`**

Dpdl allows the embedding of javascript with 2 different Modes:
1) Using the 'QuickJS' javascript engine (default mode)
2) Using the 'Nashorn' javascript engine available on the Java platform


Example:

```python
println("testing embedded js...")

dpdl_stack_push("my Hello Message!!!")
>>js
	
	import { fib } from "./DpdlLibs/js/fib_module.js";
	
	var a_message = "null";
	
	console.log(scriptArgs)
	console.log('Dpdl sends a message with QuickJS');
	
	if(scriptArgs.length > 0){
		a_message = scriptArgs[0];
	}
	std.printf("Message = %s %d", a_message, 23);
	console.log('');
	console.log("fib(10)=", fib(10));
<<

int exit_code = dpdl_exit_code()
println("embedd3ed js exited with exit code: " + exit_code)
```

QuickJS provides a powerful and complete API to interact with the javascript engine at low level.

Custom native functions and objects can be implemented as shared libraries and loaded in javascript.

You can find examples in the folder [./DpdlLibs/js/](https://github.com/Dpdl-io/DpdlEngine/tree/main/DpdlLibs/js)


### Embedding 'SQL' for querying and retrieving results from a Database (JDBC compliant)

A dedicated Dpdl language plug-in allows to directly inject SQL statements and retrieve the result sets. Connection, query and packing the results are performed 
directly by the plug-in

Example Dpdl code with embedded 'SQL':

```python
println("testing 'sql' queries with Dpdl...")

dpdl_stack_var_put("db_url", "jdbc:postgresql://127.0.0.1:5432/mytestdb")
dpdl_stack_var_put("db_user", "testuser")
dpdl_stack_var_put("db_pass", "189923")

>>sql(my_sqlbuf)
	SELECT id, name, surname, email from mytable
<<

object result = dpdl_stack_obj_get("my_sqlbuf")

raise(result, "Error: dpdl stack buffer is null")

int rs_size = result.size()

object id, name, surname, email

int c = 0
object entry
for(c < rs_size)
	println("-----------------------------------")
	entry = result.get(c)
	id = entry.get(0)
	name = entry.get(1)
	surname = entry.get(2)
	email = entry.get(3)

	println("id: " + id)
	println("name: " + name)
	println("surname: " + surname)
	println("e-mail: " + email)

	println("-----------------------------------")

	c=c+1

endfor

println("finished")
```


## more Dpdl Examples

Further Dpdl examples can be found on this page:

[Dpdl_Examples.md](https://github.com/Dpdl-io/DpdlEngine/blob/main/Dpdl_Examples.md)


## 'DpdlPacket' data container

A *DpdlPacket* is a compact, structured and highly compressed executable packet of data with built-in database technology that can be created based on a defined *DpdlPacket* code definition.
 
A *DpdlPacket* can than be allocated and queried efficiently via API interfaces available for Java and dpdl.

In particular Dpdl is very efficient on JavaME platforms and has a high degree of backward compatibility (also J2ME)

A *DpdlPacket* may contain 1 - n chunks of compressed data that can be allocated, queried and deallocated when data is not used anymore.

All kind of data can be packed into a DpdlPacket.

### DpdlPacket flow-chart

![DpdlPacket](http://www.dpdl.io/images/platform/DpdlPacket_FlowChart.jpg)

**Example DpdlPacket definition source file:**

[dpdl_PHONEBOOK.dpdlpkt](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlPackets/dpdl_PHONEBOOK_BZ.h) 

The 'DpdlEngine lite' release package includes an encoded DpdlPacket (dpdl_PHONEBOOK.dpdl) and the corresponding Dpdl code definition file used to encode the DpdlPacket.

Refer to the [Dpdl_documentation](https://github.com/Dpdl-io/DpdlEngine/blob/main/doc/Dpdl_documentation.md)
for how to allocate, execute and perform queries on a DpdlPacket.

Example of DpdlPacket code definition (dpdl_PHONEBOOK.dpdlpkt)

```cpp
call(dpdlInterpreter)
::module dpdl_PHONEBOOK
::module_SPEC 23452
::model 836
::dpdlVersion 1.0

OPTIONS {
    TARGET = CDC & CLDC
    KVM = 1.0
    ZIP = true
    CHECKSUM = true
    SIGNATURE = true
    ENCRYPTION(RSA) = false
}

#defineDpdlEncoding UTF-8

#defineDB phone_bz | ./Test/BolzanoPhone.csv | null null

#defineSQL query_ SELECT name, phoneNR, e-mail FROM phone_bz end

#defineProtocol-cHtml phonebook_visual phone_book.html

import extern SystemData

catch DPDL_Script OnInit() {
    import("dpdllib.h") nl
    println("OnInit()") nl
}

import virtual DATA none  {
        class BolzanoPhone volatile phonebook_visual {
              DATA::string const name;
              DATA::string using phoneNR;
              DATA::string using  e-mail;
              #defineGUI Default <PhoneBook>  <Enter name and surname:>
              
              catch DPDL_Script OnDecode() {
                 import("dpdllib.h") nl
                 import("dpdlRS.h") nl
                 println("OnDecode()") nl
                 string time = getTime() nl
                 println("storing access time..." + time) nl
                 int rs_id = createRS("AccessStats", AUTHMODE_ANY, dpdlTrue, dpdlTrue) nl
                 int rec_id = addRecord(rs_id, time) nl
                 int status = closeRS(rs_id) nl
                 println("done status: " + status) nl
              }
        }
}
#defineD BolzanoPhone source phone_bz SQL query {
                CHUNK entry [6];
                struct BTree DENSE_INDEX hashing *name
                entry.content { name , phoneNR , e-mail }
                entry.name TAG(0xef) const (string) = 20;
                entry.phoneNR TAG(0xefe) (string) = 15;
                entry.e-mail TAG(0xefee) (string) = 30;
}
```

This is an example Dpdl sript that show how a 'DpdlPacket' can be allocated and queried:

[dpdlpacket/testDpdlDB2.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/dpdlpacket/testDpdlDB2.h)


## 'DpdlClient' console application

The DpdlClient console application included in the 'DpdlEngine lite' release is a small console application
that exposes some functionalities of Dpdl via a simple command line console. Dpdl code can be
executed and DpdlPackets handled. The same functionalities can be accessed via the java or Dpdl API.

These are the console commands available:

```
Usage: 
 -l  List DpdlPackets installed
 -i  Install DpdlPacket
 -d  Uninstall DpdlPacket
 -la List DpdlPackets allocated
 -a  Allocate DpdlPacket
 -da Deallocate DpdlPacket
 -qp Query DpdlPacket
 -c Create DpdlPacket
 -libs  List Dpdl libraries
 -slib  Show library
 -api   List Dpdl API functions
 -exec  Type && Execute a Dpdl script, between <script>...  </script>
 -load  Load && Execute a Dpdl script file (relative path to./DpdlLibs/ eg. arraylistExample.h)
 -bench  Run a query benchmark test (on DpdlPacket dpdl_PHONEBOOK)
 -h  Help
 -q  quit
```

## related Dpdl internet domains

The following domains are All part of Dpdl-io (www.dpdl.io)

Currently most of these domains point to the same web-site, but Stand by! There will be interesting developments

www.dpdl-lang.io

www.dpdl-lang.org

www.dpdl-lang.it

www.dpdl.dev

www.dpdl.ai

www.dpdl.it

www.dpdlhub.org 

www.dpdlhub.com


## Certifications

* *Safe to Install by* **UpdateStar**

[![Safe to Install by UpdateStar](https://client.updatestar.com/images/uploads/safetoinstallaward.png)](https://dpdlengine-lite.updatestar.com/)


