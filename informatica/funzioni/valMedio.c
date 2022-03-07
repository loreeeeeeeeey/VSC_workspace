/*
Scrivere una funzione che ritorna al chiamante la media di N numeri interi compresi tra 1 e 30, N deve essere
richiesto nel main program.
La funzione:
   - legge N numeri introdotti utilizzando la funzione askNumber()
   - ritorna al chiamante iil valor medio.
*/
#include <stdio.h>


/**
 * @brief richiede valori compresi in un'intervallo
 * @param int valore minimo
 * @param int valore massimo
 */
int askNumber( int, int);

/**
 * @brief calcola  la media dei valori inseriti
 */
float mediaValori(int*, int*);

//#################################################################################

int main(){
	int nnum;
	printf("Inserire il numero dei valori da richiedere: ");
	scanf("%d", nnum);
	fflush(stdin);
	
	printf("\nIl valore medio dei numeri inseriti è: %d", mediaNum());
	
	
	
	return 0;
}

//##################################################################################

int askNumber(int _l, int _r){				// chiede valori fino a quando non ne viene inserito uno COMPRESO nell'intervallo
	int x;
	for( int i = 0; i < *nnum; i++ ){
		printf("Inserisci un numero: ");
		scanf("%d", &x);
		fflush(stdin);
	}
    return x;
}
//##################################################################################




float mediaValori(int n){
	
	// inizializzazione variabili
	int i;
	somma = 0;
	
	for( i=1; i<=n; i++){
		somma = somma + askNumber(1, 30);
	}
	
	
								// return di un flaot, risultato della divisione di
	return ((float)somma/n);	// somma / n
}
