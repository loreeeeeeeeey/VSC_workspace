/*
   Realizzare un programma C che richiede due numeri da tastiera, quindi prevede le seguenti funzoni:
   - printDivisori -> Riceve un numero e visualizza tutti i suoi divisori.
   - getNumeroDivisori -> Riceve un valore e restituisce il numero di divisori trovati.
   - getSommaDivisori -> Riceve un numero e restituisce la somma dei suoi divisori.
   - verifayAmicali -> riceve due numeri e verifica se sono 'amicali'; si dicono amicali se la somma dei
      divisori del primo numero(escluso se stesso) e' uguale al secondo E se la somma dei divisori del secondo(escluso se stesso) numero e' uguale al primo.
   Creare la sezione dei prototipi con relativi commenti, seguita dal main, ed infine la sezione di sviluppo delle funzioni.
*/
#include <stdio.h>

// sezione di definizione dei prototipi
/**
 *@brief funzione che riceve un numero e visualizza tutti i suoi divisori, compreso se stesso.
 *@param int Primo numero
 */
void printDivisori(int );

/**
 *@brief funzione che riceve un valore e restituisce il numero di divisori trovati come return.
 *@param int Primo numero
 */
int getNumeroDivisori(int);

int main(){
   int n1, n2;


   //input dei due numeri richiesti
   printf("Inserire un numero: ");
   scanf("%d", &n1);
   fflush(stdin);
      
   printf("Inserire un numero: ");
   scanf("%d", &n2);
   fflush(stdin);



   printDivisori(n1);
   printf("\n\n");
   printDivisori(n2);

   return 0;
}

//sezione delle funzioni
void printDivisori(int _n){
   int div; 
   printf("Inserire un numero: ");
   scanf("%d", &_n);
   fflush(stdin);

   for(div = 1; div <= _n; div++){
      if (_n % div == 0 )
         printf(" %d;", div);
   }
}

int getNumeroDivisori(int _n){
   int div;
   int cnt; 
   printf("Inserire un numero: ");
   scanf("%d", &_n);
   fflush(stdin);

   for(div = 1; div <= _n; div++)
      if (_n % div == 0 )
         cnt++;
   printf("Numero di divisori trovati: %d", cnt);
   return cnt;
}