/*
    Scrivere una funzione che ritorna al chiamante il massimo e il minimo di una sequenza di cinque numeri interi introdotti dall'utente.
    La funzione:
    legge i numeri introdotti utilizzando la funzione askNumber()
    ritorna al chiamante i due valori utilizzando il passaggio per riferimento
*/
#include <stdio.h>

/**
 * @brief richiede valori compresi in un'intervallo
 * @param int valore minimo
 * @param int valore massimo
 */
int askNumber( int, int);

/**
 * @brief numero minimo e massimo
 * @param int valore minimo
 * @param int valore massimo
 */
void minMaxNumbers( int*, int*);





int main(){
	int minimo;
	int massimo;
	minMaxNumbers(&minimo, &massimo);
	
	printf("Valore minimo: %d\n", minimo);
	printf("Valore massimo: %d\n", massimo);
	
    return 0;
}

int askNumber(int _l, int _r){				// chiede valori fino a quando non ne viene inserito uno COMPRESO nell'intervallo
	int x;
	do{
		printf("Inserisci un numero: ");
		scanf("%d", &x);
		fflush(stdin);
	} while( x < _l || x > _r);
    return x;
}

void minMaxNumbers(int *_min, int *_max){
	int i;
	int x;
	
	for ( i = 1; i <= 5; i++ ){
		x = askNumber(5, 20);
		if( i== 1){					// primo caso, avviene sempre, prima inizializzazione
			*_min = x;
			*_max = x;
		}
		else{						// tutti i casi successivi
			if ( x < *_min)				// se x minore
			*_min = x;
			if ( x > *_max)				// se x maggiore
			*_max = x;
		}
	}
}
