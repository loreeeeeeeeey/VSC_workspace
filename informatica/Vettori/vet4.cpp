/*
	Inizializzare un vettore di 10 elementi con valori random compresi 
	tra 1 e 25 estremi compresi
*/

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define DIM 10

int main(){
	int vet[DIM];
	int i;
	
	//inizializzo il generatore di numeri random
	srand(time(NULL));
	
	//ciclo di caricamento valori nel vettore
	
	/*
	rand() 			-> genera un numero casuale grande (non ci importa quanto)
	rand()%25		-> resto della divisione per 25, genera un numero possibile compreso tra 0 e 24 (che sono i resti possibili in una divisione per 25)
	rand()%25 + 1	-> al resto della divisione per 25 somma 1, mettendo quindi come minimo valore 1 (0+1) (invece che 0, che sarebbe la divisione senza resto) 
	
	*/
	
	
	for( i=0; i<DIM; i++){
		vet[i] = rand()%25 + 1;
	}
	
	// visualizzo il vettore ottenuto
	for(i=0; i<DIM; i++){
		printf("%d ", vet[i]);
	}
	
	return 0;
}
