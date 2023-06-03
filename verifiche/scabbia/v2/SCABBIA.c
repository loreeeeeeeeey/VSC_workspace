#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define RIGHE 5
#define COLONNE 10 



/*
Realizzare un programma C che utilizzando i matrici, vettori e le funzioni soddisfi i seguenti requisiti: 
    A) Inizializza una matrice 5x10 ed un vettore di 10 elementi con valori random (estremi compresi), gli estremi del range sono richiesti nel main e passati come parametri alla funzione. 
    B) Visualizza la matrice ed il vettore (funzioni separate). 
    C) Per ogni riga della matrice determina il valore maggiore e minore, li visualizza a video. 
    D) Per ogni riga della matrice, se la somma dei valori è inferiore alla somma valori del vettore allora sostituisce i valori della riga con quelli del vettore. 
    E) Conta quanti valori nella matrice sono multipli o divisori (contatori separati) di un valore X richiesto nel main e passato come parametro. 
Ogni prototipo di funzione deve essere commentata secondo lo standard visto a lezione
*/


// prototipi

/**
* @brief Inizializza una matrice ricevendo righe e colonne da utilizzare e 
  il range minimo e massimo dei valori random
* @param int[][] Matrice da utilizzare
* @param int Dimensione righe
* @param int DImensione colonne
* @param int[] Vettore da inizializzare
* @param int Valore minimo del range
* @param int Valore massimo del range
*/
void initMatriceVet(int [][COLONNE], int, int, int[], int, int);

/**
 * @brief stampa il vettore passato
 * @param int[] vettore da stampare
 * @param int dimensione del vettore
 */
void stampaVettore(int [],int);

/**
* @brief Funzione che stampa i valori della matrice
* @param int[][] Matrice da utilizzare
* @param int Dimensione righe
* @param int Dimensione colonne
*/
void stampaMatrice(int [][COLONNE], int, int);

/**
* @brief Stampa della matrice e per ogni riga determina il minimo e il massimo
* @param int[][] Matrice da utilizzare
* @param int Dimensione righe
* @param int Dimensione colonne
*/
void minMaxRigheMatrix(int [][COLONNE], int, int);

/**
 * @brief Per ogni riga della matrice, se la somma dei valori è inferiore alla somma valori del vettore 
          allora sostituisce i valori della riga con quelli del vettore.
 * @param int[][]   matrice dentro cui effettuare il confronto
 * @param int       numero righe
 * @param int       numero colonne
 * @param int[]     controparte del confronto
 */
void matSomMagg(int[][COLONNE], int, int, int[]);

/**
*@brief Conta quanti valori nella matrice sono multipli o divisori 
        (contatori separati) di un valore X richiesto nel main e passato come parametro.
* @param int[][] Matrice da utilizzare
* @param int Dimensione righe
* @param int Dimensione colonne
* @param int valore con cui effettuare i controlli
*/
void matDivMul(int mat[][COLONNE], int , int , int);

// main
int main(){
    int mat[RIGHE][COLONNE];
    int v[COLONNE];

    initMatriceVet(mat, RIGHE, COLONNE, v, 2, 200);
    printf("\nMatrice\n");
    stampaMatrice(mat, RIGHE, COLONNE);
    printf("\nVettore\n");
    stampaVettore(v, COLONNE);
    printf("\nfunzione minimo massimo\n");
    minMaxRigheMatrix(mat, RIGHE, COLONNE);
    printf("\nfunzione riguardante la somma maggiore tra vettore e matrice\n");
    matSomMagg(mat, RIGHE, COLONNE, v);
    stampaMatrice(mat, RIGHE, COLONNE);
    printf("\nfunzione che stampa divisori e multimi della matrice\n");
    matDivMul(mat, RIGHE , COLONNE , 7);



    return 0;
}

// funzioni



void initMatriceVet(int _mat[][COLONNE], int _r, int _c, int _vet[], int _min, int _max){
	int i, j;
	
	for(i = 0; i < _r; i++){
		for(j = 0; j < _c; j++){
			_mat[i][j] = _min + rand() % (_max - _min + 1);
		}
        if(i == 0)      // se al primo ciclo    ( quindi lo inizializzo solo una volta)
            _vet[i]=_min+(rand()%(_max-_min+1));    // inizializzo vettore
	}
}

void stampaVettore(int _v[],int _DIM){
	int i;
	
	for(i=0;i<_DIM;i++){        // per ogni cella
		printf("%4d",_v[i]);        // stampo il contenuto
	}
}

void stampaMatrice(int _mat[][COLONNE], int _r, int _c){
	int i, j;
	
	for(i = 0; i < _r; i++){    
		for(j = 0; j < _c; j++){        // per ogni cella
			printf("%4d", _mat[i][j]);      // stampo il contenuto
		}
		printf("\n");
	}
	printf("\n\n");
}

void minMaxRigheMatrix(int _mat[][COLONNE], int _r, int _c){
	int i, j;
	int min, max;
	
	for(i = 0; i < _r; i++){
		//Inizializzo MIN e MAX con la prima cella della riga 1
		min = _mat[i][0];
		max = _mat[i][0];
		//Eseguo il controllo per ogni cella della riga I 
		for(j = 0; j < _c; j++){
			if(_mat[i][j] < min){       // trovo e sostituisco minimo
				min = _mat[i][j];
			}
			if(_mat[i][j] > max){       // trovo e sostituisco massimo
				max = _mat[i][j];
			}
            printf("%4d", _mat[i][j]);	        // stampo matrice
		}
		//Stampo i due valori trovati
		printf(" = min: %d -- max: %d", min, max);
		printf("\n");
	}
	printf("\n\n");
}

void matSomMagg(int _mat[][COLONNE], int r, int c, int _vet[]){
	int i, j;
	int sommaVet, sommaMat;
	
	for(i=0; i<r; i++){
		sommaVet=0;
		sommaMat=0;
		//calcolo le somme riga e vettore
		for(j=0; j<c; j++){
			sommaVet=sommaVet+_vet[j];       // calcola somma del vettore
			sommaMat=sommaMat+_mat[i][j];    // calcola somma riga della matrice
		}
        if(sommaMat>sommaVet){              // se la somma della matrice e' inferiore a quella del vettore
            for(int a=0; a<c; a++){
                _mat[i][j] = _vet[j];           // sostituisco la riga della matrice con quella del vettore
			}
		}
        
		
	}
	printf("\n\n");
}

void matDivMul(int mat[][COLONNE], int r, int c, int X){
	int i, j;
	int cntDiv = 0;         // contaDivisori e divisore ( aggiornato in modo dinamico)
	int cntMul = 0;         // contaMultipli

	for(i=0; i<r; i++){
		for(j=0; j<c; j++){
			if(mat[i][j]% X ==0){       // se divisibile per il valore passato
				cntDiv++;                   // incremento divisori
			}
            if(X % mat[i][j] == 0){         // se il valore passato e' multiplo
               cntMul++;
           }


		}
	}
	printf("\nMultipli: %d\nDivisori: %d\n", cntMul, cntDiv);
}
