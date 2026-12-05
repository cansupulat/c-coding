#include<stdio.h>
#define PI 3.14

  int main () {
  	
  	int yaricap;
  	float hacim;
  	
  	printf ("kurenin yaricapini giriniz:");
  	scanf ("%d",& yaricap);
  	
  	hacim=(4/3.0)*PI*(yaricap*yaricap*yaricap);
  	printf("kurenin hacmi %f`dir",hacim);
  	
  	return 0;
  }
