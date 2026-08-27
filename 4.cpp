#include<stdio.h>

float radian(float);
main(){
	printf("Nama: Jundiah Indira M.T.\nNRP: 3122521020\nKelas: 1 D3 TI-LA\n\n");
	
	float x, y;
	
	printf("Masukkan derajat: "); scanf("%f", &x);
	y= radian(x);
	printf("Hasil konversi= %5.3f radian", y);
}
float radian(float n){
	return(n*3.14/180);
}
