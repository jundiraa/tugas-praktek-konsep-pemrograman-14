#include<stdio.h>

float konversi(float suhu,char asal,char tujuan);
main(){
	printf("Nama: Jundiah Indira M.T.\nNRP: 3122521020\nKelas: 1 D3 TI-LA\n\n");
	
	float x;
	char a,t;
	printf("Masukkan suhu sumber : "); scanf("%f", &x);
	printf("Masukkan satuan asal : ");
	getchar();
	a=getchar();
	printf("Masukkan satuan tujuan : ");
	getchar();
	t=getchar();
	printf("Hasil konversi suhu %4.f %c= %4.f %c",x,a,konversi(x,a,t),t);
}
float konversi(float suhu,char asal,char tujuan){
	float hasil;
	if(asal=='C'||asal=='c')
	{
		if(tujuan=='R'||tujuan=='r')
		hasil=suhu*4/5;
		else if(tujuan=='F'||tujuan=='f')
		hasil=suhu*9/5+32;
		else if(tujuan=='K'||tujuan=='k')
		hasil=suhu+273;
	}
	else if(asal=='R'||asal=='r')
	{
		if(tujuan=='C'||tujuan=='c')
		hasil=suhu*5/4;
		else if(tujuan=='F'||tujuan=='f')
		hasil=suhu*9/4+32;
		else if(tujuan=='K'||tujuan=='k')
		hasil=suhu*5/4+273;
	}
	else if(asal=='F'||asal=='f')
	{
		if(tujuan=='C'||tujuan=='c')
		hasil=(suhu-32)*5/9;
		else if(tujuan=='R'||tujuan=='r')
		hasil=(suhu-32)*4/9;
		else if(tujuan=='K'||tujuan=='k')
		hasil=(suhu-32)*5/9+273;
	}
	else if(asal=='K'||asal=='k')
	{
		if(tujuan=='C'||tujuan=='c')
		hasil=suhu-273;
		else if(tujuan=='R'||tujuan=='r')
		hasil=(suhu-273)*4/5;
		else if(tujuan=='F'||tujuan=='f')
		hasil=(suhu-273)*9/5+32;
	}
	return hasil;
}
