#include <stdio.h>

int main() {
	
	int a = 5;         
    int b = 8;         
    float c = 3.6;
    float tongThuc = a + b + c; 	
    int tongNguyen = a + b + (int)c;
    printf("a = %d\n", a);
    printf("b = %d\n", b);
    printf("c = %.2f\n", c);
    printf("Tong (float) = %.2f\n", tongThuc);
    printf("Tong phan nguyen (int) = %d\n", tongNguyen);

    return 0;
}











