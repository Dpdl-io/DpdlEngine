# File: lean/dpdlLeanExample.h
#
# Example: dpdl example that makes use of an 'embedded code section' in Lean language to reverese a list
#
# Author: A.Costa
# e-mail: ac@dpdl.io
#
#

println("simply reversing a list ...")

>>lean

	def reverseList (α : Type) (input : List α) : List α :=
	  match input with
	  | [] => []
	  | x::xs => (reverseList α xs) ++ [x]

	#eval reverseList Nat [1, 2, 3]

	#eval reverseList String ["a", "b", "c"]

<<

int exit_code = dpdl_exit_code()

println("Lean lang exit code: " + exit_code)

