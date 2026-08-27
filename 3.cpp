#include<stdio.h>

int prima(int);
main(){
	printf("Nama: Jundiah Indira M.T.\nNRP: 3122521020\nKelas: 1 D3 TI-LA\n\n");
	
	int x, y;
	
	printf("Masukkan bilangan: "); scanf("%d", &x);
	y= prima(x);
	if(y){
		printf("Bilangan prima", y);
	}
	else
		printf("Bukan bilangan prima", y);
}
int prima(int x){
	int n, sum=0;
	for(n=1; n<=x; n++){
		if(x %n==0)
		sum++;
	}
	if(sum!=2)
	return (0);
	else
	return (1);
}

//belum..
