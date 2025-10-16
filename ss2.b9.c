#include <stdio.h>
#include <math.h> 
int main() {
	int a = 3;
    int b = 2;
    int c = 1;
    double A = pow(a, 3) + pow(b, 2) + 2 * c + sqrt(a + b - c);
     printf("a = %d\n", a);
    printf("b = %d\n", b);
    printf("c = %d\n", c);
    printf("Gia tri bieu thuc A = %.2f\n", A);

    return 0;
}