#include <stdio.h>
#include <math.h>

int main(){
	int k = 0;
	int angle = 0;
	printf("Nhap so do goc: \n");
	scanf("%d", &angle);
	
	k = angle / 360;
	printf("%d\n", k);
	k = angle % 360;
	printf("%d\n", k);
	return 0;
}