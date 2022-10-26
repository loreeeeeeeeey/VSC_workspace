/*
1.    Caricamento dei valori nella matrice random con valori compresi tra 5 e 25.
2.    Stampa della matrice per righe.
3.    Stampa della matrice per colonne.
4.    Calcolo della media della matrice.
5.    Calcolo del totale di una riga della matrice (riga indicata per indice).
6.    Ricerca della riga con media maggiore.
7.    Ricerca di un vettore di 5 elementi interi all'interno della matrice.
*/
#include <stdio.h>
#include <stdbool.h>
#define const int dim = 5;
/**
 * @brief Caricamento dei valor nella matrice random con valori compresi tra 5 e 25.
 * @param int numero righe
 * @param int numero colonne
 * @param int[] vettore destinazione
 * @param int estremo minore
 * @param int estremo maggiore
 */
void randMat(int, int, int[], int, int);
/**
 * @brief stampa la matrice stampando prima riga, seconda riga...
 * @param int numero righe
 * @param int numero colonne
 * @param int[][] matrice
 */
void printMatRow(int, int, int m[][]);
/**
 * @brief stampa la matrice stampando prima colonna, seconda colonna...
 * @param int numero righe
 * @param int numero colonne
 * @param int matrice
 */
void printMatCol(int, int, int m[][]);
/**
 * @brief Calcolo media matrice
 * @param int numero righe
 * @param int numero colonne
 * @param int matrice
 * @return float 
 */
float mediaMat(int, int, int[][]);
/**
 * @brief Calcolo del totale di una riga della matrice (riga indicata per indice).
 * @param int numero righe
 * @param int numero colonne
 * @param int matrice
 * @param int indice scelto
 * @return int totale riga
 */
void selectTotRow(int, int[][]);
/**
 * @brief Ricerca della riga con media maggiore.
 * @param int numero righe
 * @param int numero colonne
 * @param int matrice
 * @return int 
 */
int majRow(int, int, int[][]);

/**
 * @brief Ricerca di un vettore di 5 elementi interi all'interno della matrice.
 * @param int numero righe
 * @param int numero colonne
 * @param int vettore   da ricercare
 * @param int matrice   dentro cui cercare
 * @return bool esito della ricerca
 */
bool srcVect(int, int, int[], int[][]);


int main(){
    
    return 0;
}
void randMat(int nR, int nC, int m[nR][nC], int l, int r){
    srand(time(NULL));                              // inizializzo generatore numero casuale
    for(int i = 0; i<nR; i++)
        for(int j =0; i<nC; j++){
            m[i][j] = l + rand() % ( r - l + 1 );   // formula per numero random tra L ed R
        }
}
void printMatRow(int nR, int nC, int m[nR][nC]){
    for (int i = 0; i<nR; i++){
        for (int j = 0; j<nC; j++){
            prinft("%d", m[i][j]);
        }
        prinft("\n");
    }
}
void printMatCol(int nR, int nC, int m[nR][nC]){
    for (int i = 0; i<nR; i++){
        for (int j = 0; j<nC; j++){
            prinft("%d", m[j][i]);      // funziona solo perchè le dimensioni sono uguali
        }
        prinft("\n");
    }
}
float mediaMat(int nR, int nC, int m[nR][nC]){
    float s = 0;    //accumulo somma di tutti i valori
    for( int i = 0; i<nR; i++)
        for( int j = 0; j<nC; j++)
            m+= m[i][j];
    return s/(nR*nC);
}
int selectTotRow(int nR, int nC, int[nR][nC], int indice){
    int s;
    int i, j;
    if ( indice <0 || indice >= nR)     // se indice non esistente
        return -1;                      // non esistente
    else{
        s = 0;
        for (int j = 0; j<nC; j++){
            s += m[indice][j];          // accumulo la somma dei valori della riga selezionata
            return s;                   // ritorno la somma
        }
    }
}
int majRow(int nR, int nC, int m[nR][nC]){
    int s;
    int tmp;
    int row;
    for (int i = 0; i<nR; i++){
        tmp = 0;
        for (int j = 0; j<nC; j++){
            tmp += m[i][j];
        }
        if (i == 0){        //inizializzo
            s = tmp;        // aggiorno la media
            row = i;        // aggiorno numero riga
        }
        if (tmp > s)        // se la media TEMPORANEA e' piu grande
            s = tmp;        // la aggiorno
            row = 1;        // aggiorno numero riga
    }
    return row;
}
bool srcVect(int nR, int nC, int v[nC], int m[nR][nC]){
    int cnt;
    for (int i = 0; i<nR; i++){
        cnt = 0;                    // inizializzo contatore al cambio di riga
        for (int j = 0; j<nC; j++){
            
            if (v[j] == m[i][j])    // se valore uguale
                cnt++;              // incremento contatore

            if ( cnt == nR)        // se il contatore è uguale alla dimensione --> tutta la riga uguale
                return true;        // ritorno vero
        }
    }
}