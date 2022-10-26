/*
    Compito di laboratorio sulle Funzioni con 3 esercizi.
    - Passaggio di parametri per valore e/o per riferimento.
    - Funzioni void e non void.
    - Controllo sull'input (intervallo di inserimento valori).
    - Richiamo di funzioni dentro ad altre funzioni.
    - Commentatura del codice obbligatoria.
*/
#include <stdio.h>

/**
 * @brief funzione che fa la somma di due valori
 * @param int primo valore
 * @param int secondo valore
 * @param int somma
 */
void sommaval(int, int, int*);


int main(){


    int n1, n2;
    int somma;

    printf("Inserisci un valore: ");
    scanf("%d",&n1);

    printf("Inserisci un valore: ");
    scanf("%d",&n2);

    sommaval( n1, n2, &somma);

    printf("Somma : %d", somma);

    return 0;
}

void sommaval( int a, int b, int *_somma){

    *_somma = a + b;
}