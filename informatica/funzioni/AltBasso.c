
/*
	Realizzare un programma denominato AltoBasso.c, 
	il programma richiede da tastiera gli estremi minimo e massimo tra cui estrarre random un numero N da indovinare,
	successivamente tramite un ciclo richiede all'utente di indovinare il numero inserendolo da tastiera finche non esatto.
	Ad ogni tentativo il programma comunica se il numero da indovinare e' piu' alto o piu' basso di quello inserito.
	Quando il numero viene indovinato, visualizza il numero di tentativi usati.
*/



#include <stdio.h>
#include <stdbool.h>



/**
 * @brief verifica se il numero inserito == num ( getRandom )
 * @param int l estremo minore
 * @param int r estremo maggiore
 * @return true se num uguali
 * @return false se num diversi
 */
bool indovinaNumero( int, int);


/**
 * @brief calcola un numero casuale
 * @param int l estremo minore
 * @param int r estremo maggiore
 * @return int numero random
 */
int getRandom( int, int);

int main(){
	
	int min; 
	int max;
	int random;
	
	bool esito;
	
	int nTentativi;
	
	printf("inserire il numero minimo: ");
	scanf("%d", &min);
	fflush(stdin);
	
	printf("inserire il numero massimo: ");
	scanf("%d", &max);
	fflush(stdin);
	
	
	do{										// continua fino a quando e' sbagliato
		esito = indovinaNumero( min, max);
		if (esito)
            printf("\nVero.\n\n");
        else
            printf(", falso.\n\n");
        nTentativi++;
	}while ( esito == false );
	
	printf("Numero di tentativi usati: %d", nTentativi);
	
	
	return 0;
}

int getRandom(int l, int r){
	
	return l + rand()%( r - l + 1 );
}


bool indovinaNumero( int l, int r){
	
	
    int n = 0;          // numero inserito da utente

    int numSeg = getRandom( l, r );   // si assegna ad n un numero casuale
    
    printf("Inserire il numero segreto: ");
    scanf("%d", &n);

    if ( n == numSeg)
        return true;

    if ( n > numSeg)
        printf("\nTroppo grande");
    else
        printf("\nTroppo piccolo");

    return false;
}
