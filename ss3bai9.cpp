#include <stdio.h>
int main(){
	int a,b;
	double S;
	printf("nhap a=");
	printf("%d ,&a");
	printf("nhap b=");
	printf("%d", &b);
	S = (sqrt(a * a + b *b)/(a + b)+(sqrt(a) + sqrt(b)) / (a*b));
	printf("S = %,2lf\n , S");
	
	return 0;
	 
} 
