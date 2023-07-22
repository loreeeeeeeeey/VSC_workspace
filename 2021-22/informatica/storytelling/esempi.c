// calcolo del valore assoluto di un numero

#include <stdio.h>

int main(){
    // dichiarazione della variabile
    int numero;
    // richiesta e ricezione del numero da tastiera
    printf("Introduci un numero con il segno: ");
    scanf("%d",&numero);
    fflush(stdin);

    if (numero<0)
        numero = -1 * numero;

    printf("valore assoluto del numero letto: %d",numero);
    return 0;
}
