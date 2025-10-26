#include <stdio.h>
int main(){
	float toan, van, anh;
	float tong, trungbinh;
	
	printf("nhap diem toan:");
	scanf("%f", &toan);
	printf("nhap diem van:");
	sacnf("%f", &van);
	printf("nhap diem anh:");
	scanf("%f", &anh);
	
	tong = toan+van+anh;
	trungbinh = tong/3;
	
	printf("tong diem = %.2f\n", tong);
	printf("diem trung binh = %.2f\n", trungbinh);
	
	return 0; 
} 
