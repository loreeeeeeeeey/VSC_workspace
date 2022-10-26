/*
	creare un programma che inizializza un vettore di 20 elementi con valori/* Creare un programma che inizializza un vettore di 20 elementi con valori
	random compresi tra 1 e 50 quindi:
	A visualizza tutti i valori presenti
	B visualizza solo i valori pari.
	C conta quanti valori sono dispari.
	D calcola la media del vettore.
	E richiesto un valore da tastiera, visualizzare solo quei valori del vettore che
	   sono >= del valore inserito.
*/

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define DIM 50

int main(){
	int vet[DIM];
	int i;
	
	//inizializzo il generatore di numeri random
	srand(time(NULL));
	
	//ciclo di caricamento valori nel vettore
	
	
	for( i=0; i<DIM; i++){
		vet[i] = rand()%50 + 1;
	}
	
	// visualizzo i valori presenti
	for(i=0; i<DIM; i++){
		printf("%d ", vet[i]);
	}
	printf("\n\n\n");
	
	// visualizzo solo i valori pari
	printf("Valori pari: ");
	for(i=0; i<DIM; i++){
		if(vet[i] % 2 == 0)
			printf("%d ", vet[i]);
	}
	
	// conta quanti valori sono dispari.
	int cnt = 0;
	for(i=0; i<DIM; i++){
		if(vet[i] % 2 == 0)
			cnt++;
	}
	printf("\n\n");
	printf("N. valori dispari: %d ", cnt);
	
	// calcola la media del vettore
	int somma=0;
	float media;
	
	for (i=0; i<DIM; i++){
		somma+=vet[i];
	}
	media=somma;
	media/=DIM;
	printf("\n\n");
	printf("Media: %.3f", media);
	printf("\n\n");
	
	// richiesto un valore da tastiera, visualizzare solo quei valori del vettore che
    // sono >= del valore inserito.
    int ntast;
	printf("inserire un valore: ");
    scanf("%d",&ntast);
	fflush(stdin);
	printf("\nValori del vettore maggiori del valore inserito\n");
	for (i=0; i<DIM; i++){
		if( vet[i] >= ntast)
			printf("%d ",vet[i]);
	}
	
	
	
	
	return 0;
}
