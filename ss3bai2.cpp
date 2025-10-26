#include <stdio.h>
int main(){
	float celsius, fahrenheit;
	
	printf("nhap nhiet do (do C):");
	sacnf("%f",&celsius);
	
	fahrenheit = celsius * 9/5+32;
	
	printf("nhiet do tuong ung theo do F la: %.2f\n", fahrenheit);
	
	return 0;
	 
} 
