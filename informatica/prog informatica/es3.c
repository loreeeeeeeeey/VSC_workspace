// programma che alla fine dell'inserimento di 2 numeri comunica il maggiore

#include <stdio.h>

int main(){
    // dichiarazione delle variabili
    int n1, n2;
    // richiesta e ricezione di due numeri da tastiera
    printf("Introduci un numero: ");
    scanf("%d",&n1);
    fflush(stdin);

    printf("Introduci un numero: ");
    scanf("%d",&n2);
    fflush(stdin);

    if ( n1 > n2)
        printf("Il numero maggiore : %d",n1);
    else
        printf("Il numero maggiore: %d",n2);

    return 0;
}