/***************************************
#include<stdio.h>
int main () { 
  int birincisayi;
  int ikincisayi;
  
  printf("birinci sayiyi giriniz:");
  scanf("%d",&birincisayi);
  printf("ikinci sayiyi giriniz:");
  scanf("%d", &ikincisayi);
  printf("%d %d", birincisayi,ikincisayi);
  
  return 0;
}
  
 ****************************************/

/***************************************
#include<stdio.h>
#define PI 3.14
int main () {

 int yaricap;
 float alan;
 
 printf("dairenin yaricapini giriniz:");
 scanf("%d", &yaricap);
 
 alan= (yaricap*yaricap)*PI;
 printf("%.2f",alan);
 
 return 0;
}
***************************************/
/**************************************
#include<stdio.h>
int main () {

 int sicaklik;
 
 printf("sicaklik degeri giriniz:");
 scanf("%d",&sicaklik);
 
 if(sicaklik<0){
 	printf("sicaklik sifirin altinda",sicaklik);
 }
 else if(sicaklik>0){
 	printf("sicaklik sifirin uzerinde",sicaklik);
 }
 return 0;
}
****************************************/
/***************************
#include<stdio.h>
int main(){
	
int N;
printf("Bir sayi giriniz:");
scanf("%d",&N);

if (N%2==0){
	printf("sayi cifttir.");
}
else{
    printf("sayi tektir.");
}
   return 0;
}
****************************/
/********************************
#include<stdio.h>
#include<math.h>
int main () {
	float fahrenheit;
	float santigrat;
	printf("Bir Fahrenheit Sicaklik Giriniz:");
	scanf("%f",&fahrenheit);
	
	santigrat=(fahrenheit-32)*(9/5);
	
	printf("Girdiginiz sicakligin santigrat derecesi: %.2f",santigrat);
	return 0;
}
**********************************/
/**********************************
#include<stdio.h>
int main () {
	float ayaknumarasi, santimetre;
	printf("Ayak numarasi giriniz:");
	scanf("%f",&ayaknumarasi);
	
	santimetre = ayaknumarasi*(30/44);
	
	printf("Uzunluk santimetre cinsinden: %.2f cm",santimetre);
	return 0;
}
**********************************/
/*******************************************
#include<stdio.h>
int main () {
	int i;
	for (i=1; i<=10; i++){
		printf("%d`in karesi: %d\n", i, i*i);
	}
	return 0;
}
********************************************/
#include<stdio.h>
int main () {
	int A,B,C;
	printf("A,B,C sayilari giriniz:");
	scanf("%d %d %d", &A, &B, &C);
	
	if(A>=B && A>=C) {
		printf("En buyuk sayi: A=%d\n", A);
	}
	else if (B>=A && B>=C){
		printf("En buyuk sayi: B=%d\n", B);
	}
	else {
		printf("En buyuk sayi :C=%d\n",C);
	}
	return 0;
}






















