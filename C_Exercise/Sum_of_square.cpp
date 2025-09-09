#include <stdio.h>


int main() {
	int a = 0, b = 0;
	long S = 0;
	printf("\nNhap vao so nguyen thu nhat: ");
	scanf("%d", &a);
	printf("\nNhap vao so nguyen thu hai: ");
	scanf("%d", &b);
	S = a*a + b*b;
	printf("\nTong binh phuong 2 so: %d^2 + %d^2 = %d", a,b,S);
	return 0;
}