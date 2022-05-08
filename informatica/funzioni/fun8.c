

//		https://github.com/CescoP81/GalileiOstiglia/blob/master/3Terza/Informatica/UD%205%20-%20Funzioni/e8.c

/*
Realizzare un programma C che richiede in input un valore numerico compreso tra 5 e 15, presenta un breve menu con le seguenti voci:
	1. Genera matrice casuale e calcola il valor medio.
	2. Disegna il triangolo inferiore con numeri casuali.
	3. Richiedi N valori, comunicando al termine minimo, massimo e numero di valori pari e dispari.
*/
#include <stdio.h>


/**
 * @brief Funzione che richiede l'input di un numero all'utente, nel range min max passati
 * per valore.
 * @return int Numero inserito dall'utente.
 */
int getNumber(int, int);


/**
 * @brief Funzione che visualizza il menu di scelte e restituisce l'intero selezionato.
 * 
 * @return int Voce selezionata.
 */
int writeMenu();

/**
 * @brief Genera matrice casuale e calcola il valor medio.
 * @param int altezza
 * @param int larghezza
 * @return float valore medio
*/
float getMediaMatrice(int);

/**
 * @brief Visualizza il triangolo inferiore della matrice di numeri casuali.
 * @param int Dimensione della matrice quadrata.
 */
void triangoloInferioreCausale(int);

/**
 * @brief Serie numerica di N valori, determinando minimo, massimo, nr pari e nr dispari.
 * @param int Numero di valori da richiedere.
 * @param int* Riferimento alla vaiabile per il minimo.
 * @param int* Riferimento alla varaibile per il massimo.
 * @param int* Riferimento alla variabile per il numero di valori pari.
 * @param int* Riferimento alla variabile per il numero di valori dispari.
 */
void serieNumerica(int, int*, int*, int*, int*);



int main(){
	
	int scelta;
	int N;
	float media;
	int min, max, nPari, nDispari, numAsked;

	do{
		
		scelta = writeMenu();
		
		
		switch(scelta){
			
			case 0:{
				
				printf("case 0");
				break;
			}
			
			case 1:{
				printf("case 1");
				printf("Inserire un numero: ");
				scanf("%d", &N);
				fflush(stdin);
				
				media = getMediaMatrice(N);
				printf("\nMedia dei valori: %.2f",media);
				break;
			}
			case 2:{
				
				printf("case 2");
				break;
			}
			case 3:{
				printf("case 3");
				
				printf("\n\n");
				printf("inserire un numero: ");
				scanf("%d", &numAsked);
				fflush(stdin);
				
				askNumberAdvanced( numAsked, &min, &max, &nPari, &nDispari );
				
				break;
			}
			
			
			
			default:{
					printf("\n !! SCELTA NON VALIDA !! \n\n");
					break;
			}
		}
	}while( scelta !=0 );
	
	printf("\n\nGrazie per aver scelto questo programma. ");
	
	return 0;
}


float getMediaMatrice( int _n){
	
	int i,j;
	int randomico;
	int sommaTotale = 0;
	
	for( i = 1; i <= _n; i++){
		for( j = 1; j <= _n; j++){
			randomico = rand()% 20 + 1;
			printf("%3d",randomico);
			sommaTotale += randomico;
		}
		printf("\n");
	}
	
	return ((float)sommaTotale/(_n*_n));		//casting di somma/numero di numeri ---> return della media
}

int getNumber(int _min, int _max){
   int num;
   do{
      printf("Inserisci numero: ");
      scanf("%d", &num);
      fflush(stdin);
   }while(( num < _min) || (num > _max));
   return(num);
}


int writeMenu(){
	
	int sc;
	
	printf("\n1. Genera matrice casuale e calcola il valor medio.");
	printf("\n2. Disegna il triangolo inferiore con numeri casuali.");
	printf("\n3. Richiedi N valori, comunicando al termine minimo, massimo e numero di valori pari e dispari.");
	printf("\n0. !! USCITA !!");
	
	printf("Scelta: ");
	scanf("%d",&sc);
	fflush(stdin);
	
	return sc;
}


void triangoloInferioreCasuale(int _n){
	
	int i, j;
	
	int randomico;
	
	
	for( i = 1; i <= _n; i++){
		for( j = 1; j <= _n; j++){
			if( j > i ){
				randomico = rand()%20 + 1;
				printf("%3d",randomico);
			}
			else {
				printf("**");
			}
		}
		printf("\n");
	}
	
}

void askNumberAdvanced(int _N, int *_min, int *_max, int *nPari, int *nDispari){
	
	nPari = 0;
	nDispari = 0;
	int val;
	
	for(int i = 1; i <= _N; i++){
		printf("inserire un numero: ");
		scanf("%d", &val);
		fflush(stdin);
		
		if ( i == 1 ){
			*_min = val;
			*_max = val;
		} else{
			if ( val >= *_max)
			*_max = val;
			
			if ( val <= *_min)
				*_min = val;
			
			if ( val % 2 == 0)
				*nPari++;
			else
				*nDispari++;
		}
	}
}



