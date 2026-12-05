#include<stdio.h>
int main() {
	
	/*
	1234 rakamlari toplami kac haneli oldugunu
	*/
	
	int n, hane=0, toplam=0;
	printf("Sayiyi giriniz:");
	scanf("%d,&n");
	
	do{
		toplam +=(n %10);
		hane++;
		n= n/10;
	}
	
	while (n>0);
	printf("Rakamlari toplami %d %d Haneli", toplam, hane);
	return 0;
}
