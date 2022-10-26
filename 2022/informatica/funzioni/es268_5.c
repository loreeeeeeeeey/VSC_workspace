#include <stdio.h>
#include <stdbool.h>


/**
 * @brief calcola un numero casuale
 * @param int l estremo minore
 * @param int r estremo maggiore
 * @return int numero random
 */
int getRandom( int, int);

/**
 * @brief verifica se il numero inserito == num ( getRandom )
 * 
 * @return true se num uguali
 * @return false se num diversi
 */
bool indovinaNumero();


int main(){

    bool esito;

    const int tentativi = 10;

    for( int i = 0; i < tentativi; i++){
        esito = indovinaNumero();
        if (esito)
            printf("\nVero.\n\n");
        else
            printf(", falso.\n\n");
    }

    return 0;
}   

int getRandom(int l, int r){

    return l + rand()%( r - l + 1 );
}

bool indovinaNumero(){

    int l = 0;          // estremo minore
    int r = 9999;       // estremo maggiore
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