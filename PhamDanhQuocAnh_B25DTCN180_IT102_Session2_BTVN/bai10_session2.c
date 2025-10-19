#include <stdio.h>
#include<math.h>

int main () {
	int a = 3 ;
	int b = 4 ;
	int c = 2 ;
	float A = (sqrt(pow(a,2)+pow(b,2))) / (c+1) ;
	float B = (a*b) /c ;
	float C = sqrt(abs(a-b)+pow(c,2)) ;
	float S = A + B - C ;
	printf ("S: %.2f\n",S) ;
	
	return 0 ;
}
	
	
