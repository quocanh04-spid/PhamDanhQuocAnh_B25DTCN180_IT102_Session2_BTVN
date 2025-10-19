#include<stdio.h>
#include<math.h>

int main(){
	int a = 3 ;
	int b = 4 ;
	int c = 5 ;
	float A = (pow(a,2) + sqrt(pow(b,2) + (4*a*c))) / (2*a);
	float B = pow(b,3) / pow(c,2) ;
	float C = sqrt(abs(a-b)) ;
	float S = A - B + C ;
	printf ("A : %5f \n",A) ;
	printf ("B : %5f \n",B) ;
	printf ("C : %5f \n",C) ;
	printf ("S : %5f \n",S) ;
	
	return 0 ;
}
