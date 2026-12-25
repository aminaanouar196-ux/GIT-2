#include <stdio.h>
#include <stdlib.h>
int ans ;
 void annee(){
 	if((ans % 100 != 0 && ans%4 ==0) || ( ans%400 == 0))
 	printf("L'annee est bissextile\n");
 	else
 	printf("L'annee n'est pas bissextile");
 }
  void premier(int p){
  	int div ,comp ;
  	comp = 0 ;
  	for (div=2 ; div <=p-1 ; div ++){
  		if(p%div==0){
  		comp += 1 ;
	     }
	   }
  	if (comp == 0)
  	printf("%d est un nombre premier \n",p);
  	else
  	printf("%d n'est pas un nombre premier \n",p);
  }
int main() {
	int p ;
	printf("Entrez une annee :\n");
	scanf("%d",&ans);
	annee(ans);
	printf("Entrez un entier positif\n");
	scanf("%d",&p);
	premier(p);
	
	return 0;
}
