#include <stdio.h>
#include <stdbool.h>

/**
 * @brief  se i due parametri sono 0 accetta qualunque numero
   in input, se i due parametri sono diversi da zero con p1 < p2 accetta in input solo valori compresi tra p1
   e p2 estremi compresi, se p1=0 e p2>0 allora accetta qualunque valore positivo finché non viene inserito
   un valore inferiore a p2; tutti gli altri casi restituisce -1.
 * 
 * @param int estremo minore
 * @param int estremo maggiore
 * @return int numero inserito da tastiera 
 */
int inputNumber(int, int );

/**
 * @brief restituisce il valore maggiore passato per parametro
 * @param int numero casuale
 * @param int numero casuale
 * @param int numero casuale
 * @return int numero maggiore
 */
int getMaxValue(int, int, int);


/**
 * @brief 
 * 
 * @param int n1 numero 1
 * @param int n2 numero 2
 * @param int n3 numero 3
 * @param int ordine 0 -> decrescente, 1 -> crescente
 */
void orderValues(int , int , int , int );
/**
 * @brief scambia valori delle variabili passati come parametri
 * 
 * @param int *n1 valore da scambiare
 * @param int *n2 valore da scambiare
 */
void swapValue(int *n1, int *n2);

int main(){
	
	int p1 = 1;
	int p2 = 3;
	int n1 = 2;
	int n2 = 234;
	int n3 = 0;
	
	int nIns = inputNumber ( p1,p2);
	printf("%d", nIns);
	int massimo = getMaxValue(n1, n2, n3);
	
	
	
	return 0;
}
//########################################################################



int inputNumber( int p1, int p2){
	int n;
	
	if (p1==0 && p2==0){		        // qualunque numero input
		printf("Inserisci un numero: ");
		scanf("%d", &n);
		fflush(stdin);
		return n;
	} else if ( p1 !=0 && (p1 < p2 ) ){        // numero compreso tra gli estremi
// forse non giusta
		do{
			printf("Inserisci un numero: ");
			scanf("%d", &n);
			fflush(stdin);
		} while( n <= p1 || n >= p2);
	} else if ( p1 == 0 && p2 > 0){            // qualunque numero maggiore di p2, altrimenti, impedisce input
		int x;
		do{
			printf("Inserisci un numero: ");
			scanf("%d", &n);
			fflush(stdin);
		} while( n >= p2);
		return n;
    } else
    	return -1;
	
	return n;
}




int getMaxValue( int n1, int n2, int n3){
	int max;
	
	max = n1;
	
	if ( max < n2)
		max = n2;
	if (max < n3)
		max = n3;
	return max;
}


void orderValues(int n1, int n2, int n3, int ordine){
	if (ordine == 0){		// ordine decrescente
		if ()
	}
	if (ordine == 1){		// ordine decrescente
		
	}
	printf("")
}



void swapValue(int *n1, int *n2){
	int tmp = *n1;
	*n1 = *n2;
	*n2 = *n1;
}
