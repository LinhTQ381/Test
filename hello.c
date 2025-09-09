#include <stdio.h>

int main() {
    float C = 0;
    float F;
    printf("\n Nhap vao nhiet do F: ");
    scanf("%f", &F);
    C = 5*(F-32) / 9;
    printf("\n Nhiet do Celcius = %f oC", C);
    getch();
//	return 0;
}  
