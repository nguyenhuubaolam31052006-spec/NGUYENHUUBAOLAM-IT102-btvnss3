#include <stdio.h>
int main(){
	int n;
	int nghin, tram, chuc, donvi;
	int nghichdao;
	
	printf("nhap mot so nguyen co 4 chu so:");
	scanf("%d", &n) 
	
	nghin = n/1000;
	tram = (n/100) % 10;
	chuc = (n/10) %10;
	donvi = n % 10;
	
	nghichdao = donvi*1000+chuc*100+tram*10+nghin;
	
	printf("so nghich dao la: %d\n, nghichdao");
	
	return 0;
	 
	 
} 
