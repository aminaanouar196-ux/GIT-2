#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
int main() {

	int T[]={12,23,34,45,56,67,78,89,90};
		int *P = T ;
    printf("%p\n",++P);
    printf("%d\n",*(P+3));
    printf("%d\n",P-&T[4]);
    printf("%p\n",--P);
    printf("%p\n",T+6);
    printf("%d\n",*(P+ *(P+8)-T[7]));
    printf("%d\n",P==&T[4]);
	printf("%d\n",P>=T);
	
	
	
	
	return 0;
}
