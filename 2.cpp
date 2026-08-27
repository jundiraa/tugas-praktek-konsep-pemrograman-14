#include<stdio.h>

int long faktorial(int long);
main(){
	printf("Nama: Jundiah Indira M.T.\nNRP: 3122521020\nKelas: 1 D3 TI-LA\n\n");
	
	int i, n, bil;
	
	printf("Masukkan nilai bil: "); scanf("%d", &bil);
	printf(" %d", bil);
	for(n=bil-1;n>=1; n--){
		printf(" x %d", n);
	}
	i= faktorial(bil);
	printf("\nHasil faktorial= %d", i);
}
int long faktorial(int long n){
	int x, hasil=1;
	for(x=1; x<=n; x++){
		hasil= hasil*x;
	}
	return hasil;
}
