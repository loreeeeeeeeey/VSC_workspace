#include <stdio.h>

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
void fillRandom(int, int, int[nR][nC], int, int);

/**
 * @brief Stampa della matrice.
 * @param int numero righe
 * @param int numero colonne
 * @param int[][] matrice
 */
void printMat(int, int, int[nR][nC]);

/**
 * @brief Ricerca posizione del valore maggiore (attenzione a come restituire gli indici al main).
 * @param int numero righe
 * @param int numero colonne
 * @param int[][] matrice
 * @param int* indice riga numero maggiore
 * @param int* indice colonna numero maggiore
 */
void maxIndex( int, int, int[nR][nC], int*, int*);
/**
 * @brief Visualizzazione del triangolo superiore, inferiore, solo diagonale principale (scelta dell'utente fatta nel main).
 * @param int   numero righe
 * @param int   numero colonne
 * @param int[][]   matrice
 * @param int   scelta
 */
void printChoice(int, int, int[nR][nC], int);
/**
 * @brief Ordinamento della matrice in modo crescente.
 * @param int numero righe
 * @param int numero colonne
 * @param int[][] matrice 
 */
void orderMat( int, int, int[nR][nC]);
/**
 * @brief Ordinamento della matrice in modo decrescente.
 * @param int numero righe
 * @param int numero colonne
 * @param int[][] matrice
 */
void revOrderMat( int, int, int[nR][nC]);
/**
 * @brief scambio delle righe e delle colonne in una matrice
 * @param int   numero righe
 * @param int   numero colonne
 * @param int[][]   matrice
 */
void swapRowCol( int, int, int[nR][nC]);


int main(){

    int l = 1;
    int r = 100;

    int m[nR][nC];
    fillRandom( nR, nC, m, l, r);
    printMat( nR, nC, m);
    orderMat( nR, nC, m);
    printMat( nR, nC, m);
    revOrderMat( nR, nC, m);
    printMat( nR, nC, m);

    return 0;
}

void fillRandom( int nR, int nC, int m[nR][nC],int  l, int  r){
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

void maxIndex(int nR, int nC, int m[nR][nC], int* I, int* J){
    int max = m[0][0];
    *I = 0;
    *J = 0;
    for ( int i = 0; i<nR; i++){
        for ( int j = 0; j<nC; j++){
            if (m[i][j] > max){
                *I = i;      //indice riga MAX
                *J = j;      //indice colonna MAX
                max = m[i][j];
            }    
        }
    }
}

void orderMat( int nR, int nC, int m[nR][nC]){
    int i, j, h, k;     // indici per scorrere matrice per ordinare e per controlli
    int tmp;            // accumulo temporaneo valore

    for(i=0; i<nR; i++){
        for(j=0; j<nC; j++){        // scorro tutti gli elementi
            for(h=i; h<nR; h++){        // ricomincio a scorrere dall' indice di riga alla quale sono ( ma su un altro ciclo) H
                if(h == i)                  // la prima volta inizializzo l'indice di colonna K
                    k = j;
                else                        // altrimenti
                    k = 0;                      // inizializzo K a 0
                for(; k<nC; k++){                   // scorro le colonne
                    if(h>=i){                           // se l'indice di riga H è maggiore dell'indice di riga I
                        if(m[i][j] > m[h][k]){              // se il contenuto della cella della matrice (dei primi due cicli) è maggiore del contenuto della cella (degli ultimi due cicli)
                            tmp = m[i][j];                  // le scambio
                            m[i][j] = m[h][k];
                            m[h][k] = tmp;
                        }
                    }
                }
            }
        }
    }
}

void revOrderMat( int nR, int nC, int m[nR][nC]){
    // probabile in verifica
    int i, j, h, k;     // indici per scorrere matrice per ordinare e per controlli
    int tmp;            // accumulo temporaneo valore

    for(i=0; i<nR; i++){
        for(j=0; j<nC; j++){        // scorro tutti gli elementi
            for(h=i; h<nR; h++){        // ricomincio a scorrere dall' indice di riga alla quale sono ( ma su un altro ciclo) H
                if(h == i)                  // la prima volta inizializzo l'indice di colonna K
                    k = j;
                else                        // altrimenti
                    k = 0;                      // inizializzo K a 0
                for(; k<nC; k++){                   // scorro le colonne
                    if(h>=i){                           // se l'indice di riga H è maggiore dell'indice di riga I
                        if(m[i][j] < m[h][k]){              // se il contenuto della cella della matrice (dei primi due cicli) è minore del contenuto della cella (degli ultimi due cicli)
                            tmp = m[i][j];                  // le scambio
                            m[i][j] = m[h][k];
                            m[h][k] = tmp;
                        }
                    }
                }
            }
        }
    }
}

void printChoice( int nR, int nC, int m[nR][nC], int choice){
    int i, j;
    if(choice == 1){ // Triangolo superiore
        for(i=0; i<nR; i++){
            for(j=0; j<nC; j++){
                if(j > i)
                    printf("%3d", m[i][j]);
                else
                    printf("...");
            }
            printf("\n");
        }
    }

    if(choice == 2){  // triangolo inferiore
        for(i=0; i<nR; i++){
            for(j=0; j<nC; j++){
                if(j < i)
                    printf("%3d", m[i][j]);
                else
                    printf("...");
            }
            printf("\n");
        }
    }

    if(choice == 3){  // diagonale principale
        for(i=0; i<nR; i++){
            for(j=0; j<nC; j++){
                if(j == i)
                    printf("%3d", m[i][j]);
                else
                    printf("...");
            }
            printf("\n");
        }
    }
}

void swapRowCol( int nR, int nC, int m[nR][nC]){
    int tmp[nR][nC];
    int i, j;

    // uso una matrice temporanea in cui copia le righe della prima come colonne
    for(i=0; i<nR; i++){
        for(j=0; j<nC; j++){
            tmp[j][i] = m[i][j];
        }
    }

    // ricopio la matrice temporanea nella matrice passata dal main.
    for(i=0; i<nR; i++){
        for(j=0; j<nC; j++){
        m[i][j] = tmp[i][j];
        }
    }
}