#include<stdio.h>
int main() {
	
	int vize1,vize2,final;
	float okulortalama;
	
	float dersort;
	printf("1. vize:");
	scanf ("½d", &vize1);
	printf("2. vize:");
	scanf ("½d", &vize2);
	printf("final:");
	scanf ("½d", &final);
	printf("universite ortalamanizi giriniz:");
	scanf ("½f", &okulortalama);
	dersort= (vize1*3/10.0+vize2*3/10.0+final*4/10.0);
	
	
	if (dersort >=90) {
		printf ("Harf Notunuz - AA ve Ders ortalamaniz :%f", dersort);
	}
	else if (dersort >=85 && dersort <90){
		printf ("Harf Notunuz -BA ve Ders ortalamaniz: %f", dersort);
	}
	else if (dersort >=80 && dersort <85) {
		printf ("Harf Notunuz -BB ve Ders ortalamaniz: %f", dersort);
	}
	else if (dersort >=75 && dersort <80) {
		printf ("Harf Notunuz -CB ve Ders ortalamaniz: %f", dersort);
   } 
   else if (dersort >=70 && dersort <75) {
		printf ("Harf Notunuz -CC ve Ders ortalamaniz: %f", dersort); 
	    if(okulortalama<2.5){
	    	printf("Dersi tekrar alman yararli olur cunku ort dusuk");
		}
    }
    else if (dersort >=65 && dersort <70) {
		printf ("Harf Notunuz -DC ve Ders ortalamaniz: %f", dersort);
	}
    return 0;	
}
