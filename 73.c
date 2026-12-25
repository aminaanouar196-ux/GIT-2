#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int nb ;
long n ;
 printf("HEllo Amina !\n);
	 printf ("fkbggo");
 int chiffre(){
 	long i ;
 	nb = 0 ;
 	do {
 	n = n/100 ;
 		nb ++ ;
	  }while(n!=0);
 	return nb ;
 }

int main() {
int x ;
	printf("Entrez un entier positif :\n");
	scanf("%ld",&n);
	x = chiffre(nb);
	printf("Le nombre des chiffres qui  composent le nombre %d est :%d\n",x,n);
	return 0;
}
