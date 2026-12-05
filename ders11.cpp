#include<stdio.h>
int main () {
	
	int vize1, vize2, final;
	float dersort;
	
	printf ("1. vize notunuzu giriniz:");
	scanf ("½d",&vize1);
	printf ("2. vize notunuzu giriniz:");
	scanf ("½d",&vize2);
	printf ("final notunuzu giriniz:");
	scanf ("½d",&final);
	
	dersort= (vize1+vize2+final)/3.0;
	
	if(dersort>60){
		printf ("dersten gectiniz.");		
	}
	else if (dersort>50){
		printf ("Dersten bute kaldiniz.");
		if(dersort<2.5){
			printf ("Butu gecsen bile dersi seneye bir daha al cunku ortalama dusuk.");
			
		}  	
	}
	
else {
		printf ("Dersten kaldiniz.");
} 
	return 0;
}
