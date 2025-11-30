#include <stdio.h>
#include <stdlib.h>

/* IMPLEMENT ME: Declare your functions here */
int add (int a, int b)      { printf("Adding 'a' and 'b'\n");      return a + b; }
int sub (int a, int b)      { printf("Subtracting 'b' from 'a'\n"); return a - b; }
int mul (int a, int b)      { printf("Multiplying 'a' and 'b'\n"); return a * b; }
int divide (int a, int b)   { printf("Dividing 'a' by 'b'\n");      return a / b; }
int quit (int a, int b)     { exit(0); return 0; }

/* array of function pointers */
typedef int (*op_func)(int, int);

int main (void)
{
	/* IMPLEMENT ME: Insert your algorithm here */
    int a = 6;
    int b = 3;
    int x;
    char choice;

    op_func ops[5] = { add, sub, mul, divide, quit };

    printf("Operand 'a' : %d | Operand 'b' : %d\n", a, b);
    printf("Specify the operation to perform (0 : add | 1 : subtract | 2 : Multiply | 3 : divide | 4 : exit): ");
    fflush(stdout);

    if (scanf(" %c", &choice) != 1) {
        return 1;
    }

    /* map char '0'..'4' to index 0..4 and call through function pointer */
    x = ops[choice - '0'](a, b);
    printf("x = %d\n", x);

    return 0;
}
