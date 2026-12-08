/* Practical 1: C programs and functions from the FCS manual.
   The manual presents Hello World as a separate program, followed by a
   multi-file example using add(), sub(), and mul() with calc.h and a Makefile.
*/
#include <stdio.h>

int add(int a, int b) { return a + b; }
int sub(int a, int b) { return a - b; }
int mul(int a, int b) { return a * b; }

int main(void) {
    int a, b, c;
    printf("Hello");
    printf("\nWelcome to main\n");
    a = add(3, 4);
    printf("sum is %d\n", a);
    b = sub(3, 2);
    printf("sub is %d\n", b);
    c = mul(3, 2);
    printf("mul is %d\n", c);
    return 0;
}
