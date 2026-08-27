#include<stdio.h>

int ganjil();
main(){
	printf("Nama: Jundiah Indira M.T.\nNRP: 3122521020\nKelas: 1 D3 TI-LA\n\n");
	
	int bil, n;

	printf("Masukkan nilai bil: "); scanf("%d", &bil);
	n= ganjil(bil);
	printf(" %d merupakan bilangan ganjil", bil);
	printf(" %d merupakan bilangan genap", bil);
}
int ganjil(int bil){
	if(bil%2==0)
	return(0);
	else
	return(1);
}
