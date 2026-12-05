/*****************************************
#include <stdio.h>

int main(){
 
 int notlar;
 
 printf("Notlar\nnot5:mukemmel\nnot4:iyi\nnot3:gecer\nnot2:zayif\nnot1:kalir\n");
 printf("Notu seciniz:");
 scanf("%d",&notlar);
 switch(notlar){
     case 5:printf ("Mukemmel\n");
     break;
     case 4:printf ("Ýyi\n");
     break;
     case 3:printf ("Gecer\n");
     break;
     case 2:printf ("Zayif\n");
     break;
     case 1:printf ("Kalir\n");
     break;
     default:printf ("Gecersiz not\n");
     break;
}
    return 0;
}
*****************************************/
/*********************************************
#include<stdio.h>
int main () {
	
	int toplam=0;
	int n;
	
	printf("Bir sayi girin (durmak icin -1):");
	scanf("%d", &n);
	
	while (n != -1){
		toplam +=n;
		printf("sonraki sayi (durmak icin -1):");
		scanf("%d", &n);
	}
	printf ("Toplam =%d\n", toplam);
	return 0;
}
***********************************************/
/**********************************************
#include<stdio.h>
int main (){

int i=0;

printf(" C programlamayi nasil buldun?\n");
while(i < 10)
{
    printf("C programlama cok zevkli!\n");
    i++;
}

 
    return 0;
}
**********************************************/
/******************************
#include<stdio.h>
int main () {
	
	int i;
	int sayi;
	int us;
	int sonuc=1;
	
	printf ("sayi girin: ");
	scanf ("%d", &sayi);
	printf ("us girin:");
	scanf ("%d", &us);
	
	i=1;
	while (i<=us) {
		sonuc *= sayi;
		i++;
	}
	printf ("sayi^us=%d\n",sonuc);
	return 0;
}
******************************/
/*********************************
#include<stdio.h>
int main () {
	
	int i;
	int n;
	int toplam=0;
	
	printf("n girin:");
	scanf("%d",&n);
	
	i=1;
	while (i<=n){
		toplam += i;
		i++;
	}
	printf("Toplam: %d\n", toplam);
	return 0;
}
************************************/
/*********************************************
#include<stdio.h>
int main () {
	
	int i=0;
	printf("C Programlamayi nasil buldun?\n");
	do{
		printf ("Programlama cok zevkli!\n");
		i++;
	}
	while(i<10);	
	return 0;
}
*********************************************/
/*******************************************
#include<stdio.h>
int main () {
	
	int say;
	
	for(say=1; say<=10; say++){
		printf("%d",say);
	}
	printf("\n");
	return 0;
}
*******************************************/
/*****************************************
#include<stdio.h>
int main() {
	
	int i;
	int j;
	
	for(i=1; i<=10; i++){
		printf("i: %d: ",i);
		for(j=1; j<=10; j++){
			printf("%5d", i*j);
			
		}
		printf("\n");
	}	
	return 0;
}
*********************************************/
/*******************************************
#include<stdio.h>
int main () {
	
	int toplam =0;
	int n;
	while (1) {
		printf("bir sayi gir (durmak icin -1):");
		scanf("%d", &n);
		
		if (n==-1) break;
		toplam += n;
	}
	printf("toplam=%d\n",toplam);
	
	return 0;
}
*********************************************/
#include<stdio.h>
int main () {
	
	int n;
	
	while(1) {
		printf("bir sayi girin veya durmak icin 0:");
		scanf("%d", &n);
		if (n==0) break ;
		printf ("n=%d, n*n*n*=%d\n", n, n*n*n);	
	}
	return 0;
}

