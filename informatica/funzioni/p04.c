/*
	realizzare un programma che dichiede 3 valori quindi determina il valore maggiore e per ogni valore quanto è lo scostamento
*/
#include <stdio.h>
int main(){
	int n1, n2, n3, max, scos;
	printf("Inserire un valore: ");
	scanf("%d",&n1);
	fflush(stdin);
	max = n1;
	
	printf("Inserire un valore: ");
	scanf("%d",&n2);
	fflush(stdin);
	if (max < n2)
		max = n2;
	scos= n2 - n1;
	printf("La differenza e': %d\n",scos);
	
	
	printf("Inserire un valore: ");
	scanf("%d",&n3);
	fflush(stdin);
	if (max < n3)
		max = n3;
	scos= n3 - n2;
	printf("La differenza e': %d\n",scos);
	
	return 0;
}
