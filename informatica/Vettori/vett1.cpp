/* Vettori *SPIEGAZIONE*
	è un' insieme di celle contigue(consecutive) nella memoria in teoria ed ogni cella ha un'indice specifico
	
		sintassi:
		tipo nome [n.celle]  numerate da 0 a n.celle -1
es.		int  vet  [5]        numerate da 0 a 4 (5-1)
		

			// ARRAYs //
*/
#include <stdio.h>

#define DIM 5		//definisco di una costante con valore intero pari a 5

int main(){
	int i;			// veriabile necessaria per i cicli for di scorrimento sul vettore
	int vet[DIM];	// dichiarazione di un vettore intero di DIM elementi
	int somma;		// variabile per calcolare la somma totale dei valore inseriti nel vettore
	
	
	// carico i valori nel vettore chiedendoli all'utente
	
	for (i=0; i<DIM; i++){
		printf("Valore in posizione %d: ",i);
		scanf("%d",&vet[i]);
		fflush(stdin);
	}
	
	
	// visualizzo i valori inseriti nel vettore
	printf("Vettore: ");
	for (i =0; i<DIM; i++){
		printf("%d ",vet[i]);
	}
	printf("\n\n");
	
	somma = 0;
	// calcolo la somma di tutti i valori presenti nel vettore
	for (i=0; i<DIM; i++){
		somma = somma + vet[i];
	}
	printf("Somma totale: %d",somma);
	printf("\n\n");
	
	
	// calcolo della media dei valori presenti nel vettore
	float media= somma;
	
	media/=DIM;
	
	printf("Media: %f",media);
	
	
	
		
	return 0;
}
