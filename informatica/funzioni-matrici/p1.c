#include <stdio.h>

int DIM = 5;
const int nR = 5;
const int nC = 5;
/*
    Realizzare un algoritmo che tramite funzioni apposite realizzi i seguenti punti su una matrice di interi 5x5

1.  Caricamento con valori casuali, il range deve essere passato come parametro.
2.  Stampa della matrice.
3.  Ricerca posizione del valore maggiore (attenzione a come restituire gli indici al main).
4.  Visualizzazione del triangolo superiore, inferiore, solo diagonale principale (scelta dell'utente fatta nel main).
5.  Ordinamento della matrice in modo crescente.
6.  Scambio delle righe con le colonne (la primma riga diventa la prima colonna e così via...).
*/


/**
 * @brief Caricamento con valori casuali, il range deve essere passato come parametro.
 * @param int numero righe
 * @param int numero colonne
 * @param int[][] matrice
 * @param int minimo
 * @param int massimo
 */
void fillRandom(int, int, int[][DIM], int, int);

/**
 * @brief Stampa della matrice.
 * @param int numero righe
 * @param int numero colonne
 * @param int[][] matrice
 */
void printMat(int, int, int[][DIM]);

/**
 * @brief Ricerca posizione del valore maggiore (attenzione a come restituire gli indici al main).
 * @param int numero righe
 * @param int numero colonne
 * @param int[][] matrice
 * @param int* indice riga numero maggiore
 * @param int* indice colonna numero maggiore
 * @param int* numero maggiore
 */
void maxIndex( int, int, int[][DIM], int*, int*, int*);

/**
 * @brief Visualizzazione del triangolo superiore, inferiore, solo diagonale principale (scelta dell'utente fatta nel main).
 * @param int numero righe
 * @param int numero colonne
 * @param int matrice
 * @param int scelta 
 */
void printChoice();

/**
 * @brief Ordinamento della matrice in modo crescente.
 * @param int numero righe
 * @param int numero colonne
 * @param int[][] matrice 
 */
void orderMat( int, int , int[][DIM]);

/**
 * @brief Scambio delle righe con le colonne (la primma riga diventa la prima colonna e così via...).
 * @param int numero righe
 * @param int numero colonne
 * @param int[][]
 */
void swapRowCol(int, int, int[][DIM]);


int main(){

    int l = 1;
    int r = 100;

    int m[nR][nC];
    fillRandom( nR, nC, m[nR][nC], l, r);	// riempie valori casuali
    printMat( nR, nC, m[nR][nC]);			// stampa matrice
	
	orderMat( nR, nC, m[nR][nC]);			// ordina matrice modo crescent
	
	printMat( nR, nC, m[nR][nC]);			// stampa matrice

    return 0;
}

void fillRandom( int nR, int nC, int m[nR][nC], int l,int  r){
    srand(time(NULL));                              // inizializzo generatore numero casuale
    for ( int i = 0; i<nR; i++){
        for ( int j = 0; j<nC; j++){
            m[i][j] = l + rand() % ( r - l + 1 );   // formula per numero random tra L ed R
        }
    }
}

void printMat(int nR, int nC, int m[nR][nC]){
    for ( int i = 0; i<nR; i++){
        printf("\n");
        for ( int j = 0; j<nC; j++){
            printf("%3d ", m[i][j]);
        }
    }
    printf("\n");
}

void maxIndex(int nR, int nC, int m[nR][nC], int* I, int* J, int* Max){
    int max = m[0][0];
	*I = 0;
    *J = 0;
    for ( int i = 0; i<nR; i++){
        for ( int j = 0; j<nC; j++){
            if (m[i][j] > max){
                *I = i;      //indice riga MAX
                *J = j;      //indice colonna MAX
                max = m[i][j];
                *Max = max;
            }    
        }
    }
}

void printChoice( int nR, int nC, int m[nR][nC], int choice){
    if ( choice == 1){      // triangolo superiore
        for ( int i = 0; i<nR; i++){
            for ( int j = 0; j<nC; j++){
                if (i < j)
                    printf("%3d",m[i][j]);
            }
        	printf("%/n");
        }
    }
    if ( choice == 2){      // triangolo inferiore
        for ( int i = 0; i<nR; i++){
            for ( int j = 0; j<nC; j++){
                if (i > j)
                    printf("%3d",m[i][j]);
            }
            printf("%/n");
        }
    }
    if ( choice == 3){      // diagonale principale
        for ( int i = 0; i<nR; i++){
            for ( int j = 0; j<nC; j++){
                if (i == j)
                    printf("%3d",m[i][j]);
            }
            printf("%/n");
        }
    }
}

void orderMat( int nR, int nC, int m[nR][nC]){
    int tmp;
    for(int i = 0; i<nR; i++){
        for(int j = 0; j<nC; j++){
        	for(int a = i; i<nR; a++){
        		for(int b = j; j<nC; b++){
        			if ( m[a][b] < m[i][j])
        				swap( m[a][b], m[i][j]);
        			if ( b == nC-1 && a < nR-1)
        				if ( m[a][b] < m[i+1][0]);
        				swap( m[a][b], m[i+1][0]);
	        	}
	        }
	    }
	}
}

void swapRowCol(int nR, int nC, int m[nR][nC]){
    int m2[nR][nC];
    for (int i = 0; i<nR; i++){
        for (int j = 0; j<nC; j++){
            m2[j][i] = m[i][j];
        }
    }
    for (int i = 0; i<nR; i++){
        for (int j = 0; j<nC; j++){
            m[i][j] = m2[i][j];
        }
    }
}


void swap( int *a, int *b){
    int tmp = *a;
    *a = *b;
    *b = tmp;
}
