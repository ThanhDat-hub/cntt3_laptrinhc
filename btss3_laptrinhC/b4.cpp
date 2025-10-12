#include <stdio.h>
int main(){
	float toan,anh,van;
	float tong_diem,diem_trung_binh; 
	printf("nhap diem toan: ");
	scanf("%f",&toan);
	printf("nhap diem anh: ");
	scanf("%f",&anh);
	printf("nhap diem van: ");
	scanf("%f",&van);
	tong_diem= toan+anh+van;
	diem_trung_binh=(toan+anh+van)/3;
	printf("tong diem la:%.2f\n",tong_diem);
	printf("diem trung binh la:%.2f",diem_trung_binh);
	return 0; 
}
