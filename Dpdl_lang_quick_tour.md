## Dpdl (Dynamic Packet Definition Language)

<p align="left">
	<img src="https://www.dpdl.io/images/dpdl-io_blue.png" width="35%">
</p>

				www.dpdl.io

by
**SEE Solutions**
&copy;	



## **`dpdl-lang`** quick Tour


### Index

<table>
<tr><td width=33% valign=top>

* [Hello World](#hello-world)
* [Simple](#simple)
* [Object oriented](#object-oriented)
* [Interoperable with JVM classes](#interoperable-with-jvm-classes)
* [Thread execution](#thread-execution)
* [Task execution](#task-execution)
* [Native library access](#native-library-access)
* [C compatibility for data structures](#c-compatibility-for-data-structures)
* [Multiple programming languages can be embedded and executed directly inside Dpdl code](#multiple-programming-languages-can-be-embedded-and-executed-directly-inside-dpdl-code)
* [Data handling](#data-handling)
* [Dpdl to native jvm bytecode generation at runtime](#dpdl-to-native-jvm-bytecode-generation-at-runtime)
* [AI generative code inside Dpdl](#ai-generative-code-inside-dpdl)
* [Dpdl can be executed very efficiently from C code](#dpdl-can-be-executed-very-efficiently-from-c-code)
* [Performance and Optimizations](#performance-and-optimizations)

</td></tr>
</table>



### Hello World

```python
println("Hello World")
```

in case parameters are passed as command line arguments:

**params as an array:**

```python

func main(args[])
	println("Hello World with arguments: " + args)
	if(args.size() == 3)
		println("	args[0]: " + args[0])
		println("	args[1]: " + args[1])
		println("	args[2]: " + args[2])
	fi
end

```
**params as an object:**

```python

func main(object args)
	println("Hello World with arguments: " + args " with the type: " + typeof(args))
end

```


### Simple 

Dpdl syntax is simple and intuitive

#### Fibonacci series calculation

```python

func fib(int n) int
	if(n <= 1)
		return n
	fi

	return fib(n - 1) + fib(n - 2)
end


int N = 20

int i
for(i < N)
	println("fib($i) = " + fib(i))
	i=i+1
endfor

println("finished")
```

#### Decoding a JSON data string into a dpdl **`struct`** which can than be accessed as an object

```c
import('json')


string myjson_str = "'"
{
  "mystr": "Hello Dpdl JSON",
  "i_num": 10,
  "f_num": 0.2,
  "d_num": 23.1,
  "b_val": true
}
"'"

struct myJsonData {
	string mystr
	int i_num
	float f_num
	double d_num
	bool b_val
}

struct myJsonData data

data = json.decode(myjson_str, data)

println("data.mystr: " + data.mystr + " is of type: " + typeof(data.mystr))
println("data.i_num: " + data.i_num + " is of type: " + typeof(data.i_num))
println("data.f_num: " + data.f_num + " is of type: " + typeof(data.f_num))
println("data.d_num: " + data.d_num + " is of type: " + typeof(data.d_num))
println("data.b_val: " + data.b_val + " is of type: " + typeof(data.b_val))

```

#### Support for string interpolation and string templates

```python
func myCalc(long nr_iter)
	int x, y
	float z
	double res
	
	int i
	for(i < nr_iter)
		x = i % 100
		y = i % 200
		res = res + x * y 
		
		println("x = $x, y = $y")
		
		println("x + y is equal to ${ x + y }")
		
		println("square root of $res is: ${ sqrt(res) } ")
		
		i=i+1
	endfor
	
	return res
end

long size = 100000L

double res = myCalc(size)

println("result: " + res)

```

* [Index](#index)

### Object oriented

Dpdl is Object oriented and supports Inheritance and Polymorphism 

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

* [Index](#index)


### Interoperable with JVM classes

Dpdl can access classes of the underlying JVM platform and of any external Java, Kotlin, Scala, Groovy and Clojure library.

The following dpdl code for example makes use of a '**java.util.HashMap**', enabling access to all methods of the underlying JRE classes:

```python
object mymap = new("HashMap")

mymap.put(1, "Test 1")
mymap.put(2, "Test 2")
mymap.put(3, "Test 3")

println("iterating over Map key/values...")

object keys = mymap.keySet()
object iter = keys.iterator()

object key, val
while(iter.hasNext())
	key = iter.next()
	val = mymap.get(key)
	println("" + key + "=" + val)
endwhile

```

Access to any other custom java classes and libraries


```python
object mycls = new("test.MyTestCalc", 1, 2, 3, 23.0)

mycls.mycreateSum()

```


#### Dpdl example that make use of JavaFX library

As example here a dpdl implementation of a 3D model visualization app for chemical molecules (in this case hydrogen) using the **JavaFX** library.

The model can be rotated freely with mouse events, and some key events can be used to toggle the visualization:

[graphics/dpdl3DJavaFX_molecule.h](https://github.com/Dpdl-io/DpdlEngine/blob/main/DpdlLibs/graphics/dpdl3DJavaFX_molecule.h)

<p align="center">	
	<img src="https://www.dpdl.io/images/platform/examples/Dpdl_3D_Example2_with_JavaFX.png" width="85%" height="85%">
</p>

[VIDEO of Dpdl sample 3D application](https://youtu.be/82SRI_L3vLc)



* [Index](#index)


### Thread execution

Integrates with JVM threads

```python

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

```

* [Index](#index)


### Task execution

Tasks can be created serially or asynchronously

```python
println("creating and executing a dpdl task ...")

println("creating task...")

>>task(my_task)
	println("executing task...")

	int c = 0
	while(c < 1000)
		print(".")
		c=c+1
		sleep(2000)
	endwhile

	println("task finished")
<<

object status = dpdl_task_status_get("my_task")

raise(status, "task initialization failed")

println("task initialized with status: " + status)

object task_obj = dpdl_task_obj_get("my_task")

println("waiting for task termination..")

task_obj.join()

println("task completed")
```


### Native library access

Dpdl enables access to Native shared C/C++ library functions seamlessly in the same way as ordinary dpdl functions.

```python
import('native')


println("loading native 'libc' library...")

object libc = native.loadLib("c")

raise(libc, "Error in loading library")

println("getting 'uid' and 'gid'...")

int uid = libc.getuid()
println("uid: " + uid)

int gid = libc.getgid()
println("gid: " + gid)

string env_java = libc.getenv("JAVA_HOME")
println("environmental variable java: " + env_java)

int page_size = libc.getpagesize()
println("page_size: " + page_size)

println("")
println("setting a new environment variable...")

int stat = libc.setenv("MY_ENV", "this is my MEGA env", 1)
println("status: " + stat)

println("opening file in RW mode for writing...")

object fcntl = getObj("Fcntl")

int fh = libc.open("./Test/TestWriteNative.txt", fcntl.O_RDWR)

raise(fh, "Error in opening file")

println("writing values...")

int i = 3
double d = 999.5d
float f = 23.0
long l = 10000000L

char ch1 = 'X'
char ch2 = 'D'
char ch3 = 'P'
char ch4 = 'D'
char ch5 = 'L'
char ch6 = 'X'
char ch7 = '\0'

object size = new("size_t")
size.setValue(4096L)

long size_l = size.longValue()

object memory = libc.malloc(4096)
memory.setMemory(0L, 4096L, 0x00B)

println("memory: " + typeof(memory))

object bytebuf = memory.getByteBuffer(0L, size_l)

bytebuf.putInt(i)
bytebuf.putDouble(d)
bytebuf.putFloat(f)
bytebuf.putLong(l)

bytebuf.putChar(ch1)
bytebuf.putChar(ch2)
bytebuf.putChar(ch3)
bytebuf.putChar(ch4)
bytebuf.putChar(ch5)
bytebuf.putChar(ch6)
bytebuf.putChar(ch7)

object sz = libc.write(fh, memory, size)

println("nr of bytes written: " + sz)

libc.close(fh)

```

* [Index](#index)


### C compatibility for data structures

Dpdl ensures C compatibility for data structures.

The dpdl type **`struct`** and **`union`** can be passed to C library functions as an equivalent C '**struct**' and '**union**' (see dpdl api function  `genObjCodeC(...)`)

For example assume we have a C library called 'my_native' ( libmy_native.so) with the following function definition:

```c
struct myS {
	int id;
	char *desc;
	char *data;
	int x;
	int y;
};

int my_function(const struct myS *data, int value){
	...
}
```

The native library C function can be called from dpdl with an interoperable **`struct`** data structure and semantics

```c
import('native')

struct myS {
	int id
	string desc
	string data
	int x
	int y
}

struct myS s = {23, "my description", "some data...", 100, 200}

println("s: " + s)

println("type of 's' is : " + typeof(s))


object s_structC = genObjCodeC(s)

println("s_structC: " + s_structC + " type: " + typeof(s_structC))

object mylib = native.loadLib("my_native")

int value = 888
int ret = mylib.my_function(s_structC.ByReference(), value)

println("returned value: " + ret)

```

* [Index](#index)


### Multiple programming languages can be embedded and executed directly inside Dpdl code

Dpdl enables the execute '*embedded code sections*' in multiple programming languages right inside Dpdl code, of multiple types, simultaneously and at its native speed. 

Everything comes already included with the *DpdlEngine*, <ins>No additional installations required</ins>. 

**Example:**

```python
println("with Dpdl you can embed and execute code sections in many different programming languages, simultaneously and of multiple types...")
println("Everything is already included, NO need to install additional dependencies :)")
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
	languages = ['C', 'C++', 'Python', 'MicroPython', 'JavaScript', 'Julia', 'Lua', 'Ruby', 'Java', 'PHP', 'Perl', 'Groovy', 'Clojure', 'Modelica']
	
	for language in languages:
		print(language)
<<

exit_code = dpdl_exit_code()

println("embedded python exit code: " + exit_code)
println("")

```

See ['Dpdl language plug-ins'](https://github.com/Dpdl-io/DpdlEngine/blob/main/doc/Dpdl_language_plugins.md) for more info


* [Index](#index)


### Data handling

#### XML parsing

```python
import('io')

println("testing xml pull parser...")

string fname_r = "./Test/test_address.xml"

println("reading xml file: " + fname_r)

string xml_content = io.readStr(fname_r)

raise(xml_content, "Error in reading xml file")

println("creating xml pull parser instance...")

object factory = getObj("XmlPullParserFactory")
object XmlPull = getObj("XmlPull")

object xml_factory = factory.create()

raise(xml_factory, "Error in creating XmlPullParserFactory")

bool nsa = true
xml_factory.setNamespaceAware(nsa)

object xpp = xml_factory.newPullParser()

println("parser created")

raise(xpp, "Error in creating parser")

println("parsing xml...")

object str_reader = new("StringReader", xml_content)
xpp.setInput(str_reader)

int eventType = xpp.getEventType()

while (eventType != XmlPull.END_DOCUMENT)
	if(eventType == XmlPull.START_DOCUMENT)
		println("Start Document")
	elseif(eventType == XmlPull.END_DOCUMENT)
		println("End Document")
	elseif(eventType == XmlPull.START_TAG)
		println("Start Tag -> " + xpp.getName())
	elseif(eventType == XmlPull.END_TAG)
		println("End Tag -> " + xpp.getName())
	elseif(eventType == XmlPull.TEXT)
		println("Text: " + xpp.getText())
	fi
	eventType = xpp.next()
endwhile

println("finished")

```

#### Record Store data access

Application data can be stored and managed in record stores. It allows asynchronous, thread safe and policy based access to data.

```python

import("dpdlRS.h")

println("writing data to a record store and than enumerating and retrieving the single records..")

println("creating a record store...")

int rs_id = createRS("myDataStore", AUTHMODE_ANY, true, true)

raise(rs_id, "Error: unable to create record store")

println("record store created with id: " + rs_id)

int rec_id
string data
int cnt = 0
while(cnt < 10)
	data = "my test data " + cnt

	rec_id = addRecord(rs_id, data)

	raise(rec_id, "Error in adding record", false)

	println("record added with id: " + rec_id)

	cnt = cnt+1
endwhile

println("reading data from record store...")

enumRecords(rs_id, true)

rec_id = 0

while(rec_id != -1)
	rec_id = getNextRecordID(rs_id)
	if(rec_id != -1)
		println("getting record with id: " + rec_id)

		data = getRecord(rs_id, rec_id)

		println("rec_id: " + rec_id + " data: " + data)
	fi
endwhile

println("closing record store...")

closeRS(rs_id)

println("done")

```

* [Index](#index)


### Dpdl to native jvm bytecode generation at runtime

The dpdl types `class`and `struct` can also be compiled into java bytecode classes at runtime

```python
class A {

	int id
	string str
	var obj = null

	func A(int id_, string str_, object obj_)
		id = id_
		str = str_
		obj = obj_
	end

	func print()
		println("id: " + id)
		println("str: " + str)
		println("obj: " + obj)
	end

	>>java
	public int myNativeJavaMethod(int val){
		System.out.println("myNativeJavaMethod()");

		int myi = 0;
		for(int i = 0; i < 1000000; i++){
			System.out.println("iter: " + i + " val: " + (val+i));
			myi=i;
		}
		val=myi;
		return (val+3);
	}
	<<
}


println("testing 'genObjCode(..)' on type class...")
println("")

println("initialization with constructor:")

object so = new("String", "MEGA test")

class A mya(23, "a Test is this", so)

println("mya: " + mya + " is of type: " + typeof(mya))

println("mya.id: " + mya.id)
println("mya.str: " + mya.str)
println("mya.obj: " + mya.obj)


println("")
println("generating java class object...")

object myAobj = genObjCode(mya)

println("myAobj: " + myAobj + " is of type: " + typeof(myAobj))

println("myAobj.id: " + myAobj.id)
println("myAobj.str: " + myAobj.str)
println("myAobj.obj: " + myAobj.obj)

println("calling native java bytecode method on java class...")

setStartTime()

int res = myAobj.myNativeJavaMethod(23)

int ms = getEndTime()

println("res: " + res)

println("finished in " + ms + " milliseconds (ms)")

```

* [Index](#index)


### AI generative code inside Dpdl

Dpdl supports AI assisted coding with help of the **Dpdl language plug-in** '`DpdlAINerd`'

The example below generates, compiles and executes AI generated code (via DeepSeek, OpenAI, etc..) right away

```python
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

* [Index](#index)


### Dpdl can be executed very efficiently from C code

Dpdl code can be easily embedded and executed in C/C++ applications or libraries:

- Either directly executing plain dpdl code

```c
#include <stdio.h>
#include "dpdl.h"

char *dpdl_src_code =   ""
			"setStartTime()\n"
			"\n"
			"println('Dpdl Hello World from C code')	\n"
			"int c = 0	\n"
		  	"for(c < 10000)	\n"
			"	println('This is Dpdl iteration #' + c)	\n"
			"	c=c+1\n	\n"
			"endfor	\n"
			"\n"
			"int ms = getEndTime()\n"
			"println('Exec Time (ms): ' + ms)	\n"
			"\n";

int main(int argc, char **argv){
	printf("executing Dpdl code from C...\n");

	int ret = dpdl_exec_code(dpdl_src_code);

	printf("ret: %d\n", ret);

	return 0;
}
```

- Or by loading a dpdl source code file ( *.dpdl* or **.h* )

```c
#include <stdio.h>
#include "dpdl.h"

int main(int argc, char **argv){
	printf("executing Dpdl from C...\n");

	char *dpdl_src_file = "test/testString.h";

	int ret = dpdl_exec_script(dpdl_src_file);
	
	printf("ret: %d\n", ret);

	return 0;
}
```

* [Index](#index)


### Performance and Optimizations


#### Dpdl enables to optimize dpdl functions via embedded C code sections that are compiled and executed at native speed.

```c

func myOptimizedMatrixCalculation(string mata, string matb, int m_size) int

	dpdl_stack_var_put("mat_a", mata)
	dpdl_stack_var_put("mat_b", matb)

	dpdl_stack_obj_put("size_matrix", m_size)

	dpdl_stack_push("dpdl:applyvars", "dpdl:compile", "parameters can also be passed here for example...", 1, 2, 3.3)

	>>c(dpdlbuf_myresult)
	
	#include <stdio.h>

	#define SIZE {{size_matrix}}

	int a[SIZE][SIZE] = {{mat_a}};
	int b[SIZE][SIZE] = {{mat_b}};

	int result[SIZE][SIZE];

	extern void dpdl_stack_buf_put(char *buf);


	void matMult(int *a, int *b, int *result, int size) {
		for (int i = 0; i < size; i++) {
			for (int j = 0; j < size; j++) {
				*(result + i * size + j) = 0;
				for (int k = 0; k < size; k++) {
					*(result + i * size + j) += *(a + i * size + k) * *(b + k * size + j);
				}
			}
		}
	}

	void writeMatrixResult(char *res_buf, int *mat, int size) {
		int rb = 0;
		for (int i = 0; i < size; i++) {
			for (int j = 0; j < size; j++) {
				rb += sprintf(res_buf+rb, "%d ", *(mat + i * size + j));
			}
			rb += sprintf(res_buf+rb, "\n");
		}
	}

	int dpdl_main(int argc, char **argv) {

		printf("init optimized matrix multiplication matMult\n");

		printf("# params: %d\n", argc);
	    for (int p = 0; p < argc; p++){
	        printf("	param #%d: %s\n", p, argv[p]);
	    }

		matMult((int *)a, (int *)b, (int *)result, SIZE);

		char my_result[256];

		printf("result matrix:\n");

		writeMatrixResult(my_result, (int *)result, SIZE);

		dpdl_stack_buf_put(my_result);

		return 0;
	}
	<<
	int exit_code = dpdl_exit_code()
	
	if(exit_code == 0)
		return dpdl_stack_buf_get("dpdlbuf_myresult")
	else
		return null
	fi

end


println("multiplying two matrixes with optimized embedded native C code")

int mat_size = 2

println("mat_size: " + mat_size)

string mat_a = "{{1, 2}, {3, 4}}"

string mat_b = "{{1, 2}, {3, 4}}"

string result = myOptimizedMatrixCalculation(mat_a, mat_b, mat_size)

raise(result, "Error in matrix calculation")

println("result: ")

println(result)

```

* [Index](#index)



### Check the full Documentation for a deeper insight

[Dpdl Documentation](https://github.com/Dpdl-io/DpdlEngine/blob/main/doc/Dpdl_documentation.md)


