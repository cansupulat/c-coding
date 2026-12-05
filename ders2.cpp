#include<stdio.h>
int main() {
	
	int a1=54;
	char b1=67;
	char b2='S';
	float c1=6.1;
	double d1=0.16;
	printf ("%d %c %d %.1f %.3f %s\n", a1,b1, b2, c1, d1, "Cansu ogreniyor" );
	
	printf("%d byte\n",sizeof (char));
	printf("%d byte\n",sizeof (int));
	printf("%d byte\n",sizeof (short int));
	printf("%d byte\n",sizeof (long int));
	printf("%d byte\n",sizeof (float));
	printf("%d byte\n",sizeof (double));

	return 0;
}
