/*
	acquisire da tastiera un valore compreso tra 5 e 25
	quindi visualizzare tutti i numeri compresi tra 5 e il numero inserito
	se il valore non è nell'internallo, deve essere reinserito
	contare tutti i divisori di n inserito
*/
#include <stdio.h>
int main(){
	int n;
	int cnt;
	
	// chiede di inserire il valore se non è compreso nell'intervallo (almeno una condizione)
	do{
		printf("Inserire un valore compreso nell'intervallo tra 5 e 25: ");
		scanf("%d",&n);
		fflush(stdin);
		printf("\n");
				
	} while( n < 5 || n > 25);
	
	// stampa intervallo valori
	printf("l'intervallo di valori e': ");
	for ( int i = n; i < 25; i++)
				printf(" %d;",i);
	
	// ha come divisore almeno un numero ( 1 )
	cnt = 1;
	// incremento del divisore fino a quando raggiunge N, intanto conta i divisori che non danno resto
	for( int i = 1; i < n; i++){
		if ( n % i == 0 )
			cnt++;
	}
	
	printf("\n\nIl numero dei divisori del valore inserito e': %d",cnt);
	
	
	return 0;
}
