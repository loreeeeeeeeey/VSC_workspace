/*
programma che richiede l'inserimento di un vettore di 5 elementi.
	-Visualizza il vettore
	-Determina e visualizza il valore maggiore presente nel vettore
*/

#include <stdio.h>
#define DIM 5		//definisco di una costante con valore intero pari a 5

int main(){
	int i;			// veriabile necessaria per i cicli for di scorrimento sul vettore
	int vet[DIM];	// dichiarazione di un vettore intero di DIM elementi
	int max;		// variabile trovare il maggiore valore inserito nel vettore
	
	
	// carico i valori nel vettore chiedendoli all'utente
	
	for (i=0; i<DIM; i++){
		printf("Valore in posizione %d: ",i);
		scanf("%d",&vet[i]);
		fflush(stdin);
	}
	
	// controllo maggiore
	
	max=0;				// se vengono inseriti solo valori positivi
	max= vet[0];		// se vengono inseriti anche valori negativi ***Perche mette come maggiore il primo valore inserito***
	
	for (i=0; i<DIM; i++){
			if ( vet[i] > max)
					max=vet[i];
	}
	
	// visualizzo i valori inseriti nel vettore
	printf("Vettore: ");
	for (i =0; i<DIM; i++){
		printf("%d ",vet[i]);
	}
	printf("\n\n");
	

	//valore maggiore stampa
	printf("Valore maggiore inserito: %d",max);


	return 0;
}
