#include <stdio.h>
#include <stdlib.h>

/* Declare function pointers for operations */
int add(int a, int b);
int subtract(int a, int b);
int multiply(int a, int b);
int divide(int a, int b);
void exit_program(int a, int b);

int main(void)
{
	/* Define operands */
	int a = 6;
	int b = 3;
	
	/* Create array of function pointers - NO CONDITIONALS! */
	int (*operations[5])(int, int) = {
		add,
		subtract,
		multiply,
		divide,
		(int (*)(int, int))exit_program  // Cast for exit function
	};
	
	/* Display operands */
	printf("Operand 'a' : %d | Operand 'b' : %d\n", a, b);
	
	/* Get user input */
	printf("Specify the operation to perform (0 : add | 1 : subtract | 2 : Multiply | 3 : divide | 4 : exit): ");
	
	char choice;
	scanf(" %c", &choice);
	
	/* Convert character to index (0-4) */
	int index = choice - '0';
	
	/* Call the appropriate function using the function pointer array */
	/* This uses the array index to select the function - NO CONDITIONALS! */
	int result = operations[index](a, b);
	
	/* Print result (won't execute if exit was called) */
	printf("x = %d\n", result);
	
	return 0;
}

/* Function implementations */
int add(int a, int b) 
{ 
	printf("Adding 'a' and 'b'\n"); 
	return a + b; 
}

int subtract(int a, int b) 
{ 
	printf("Subtracting 'b' from 'a'\n"); 
	return a - b; 
}

int multiply(int a, int b) 
{ 
	printf("Multiplying 'a' and 'b'\n"); 
	return a * b; 
}

int divide(int a, int b) 
{ 
	printf("Dividing 'a' by 'b'\n"); 
	return a / b; 
}

void exit_program(int a, int b) 
{ 
	(void)a;  // Suppress unused parameter warning
	(void)b;  // Suppress unused parameter warning
	exit(0);
}