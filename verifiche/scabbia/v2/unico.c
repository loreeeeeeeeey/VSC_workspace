#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define RIGHE 5
#define COLONNE 10 

/**
* @Abstract Inizializza un vettore con valori random compresi tra
* min e max;se gli estremi sono a 0 i numeri random vanno da 1 a 100.
* @param int[] vettore da utilizzare 
* @param int dimensione del vettore
* @param int estremo inferiore del random
* @param int estremo superiore del random 
*/
void initVettoreRandom(int [],int ,int ,int );

/**
 * @brief stampa il vettore passato
 * @param int[] vettore da stampare
 * @param int dimensione del vettore
 */
void stampaVettore(int [],int);

/**
* @brief Inizializza una matrice ricevendo righe e colonne da utilizzare e 
  il range minimo e massimo dei valori random
* @param int[][] Matrice da utilizzare
* @param int Dimensione righe
* @param int DImensione colonne
* @param int Valore minimo del range
* @param int Valore massimo del range
*/
void initMatrice(int [][COLONNE], int, int, int, int);

/**
* @brief Funzione che stampa i valori della matrice
* @param int[][] Matrice da utilizzare
* @param int Dimensione righe
* @param int Dimensione colonne
*/
void stampaMatrix(int [][COLONNE], int, int);

/**
* @brief Stampa la matrice e a fianco di ogni riga visualizza la somma totale dei valori e la media 
  di ogni singola riga.
* @param int[][] Matrice da utilizzare
* @param int Dimensione righe
* @param int Dimensione colonne
*/
void sommaMediaRigheMatrix(int [][COLONNE], int, int);

/**
* @brief Stampa della matrice e per ogni riga determina il minimo e il massimo
* @param int[][] Matrice da utilizzare
* @param int Dimensione righe
* @param int Dimensione colonne
*/
void minMaxRigheMatrix(int [][COLONNE], int, int);

/**
*@brief stampa a video solo i valori primi e un'asterisco per i non primi
* @param int[][] Matrice da utilizzare
* @param int Dimensione righe
* @param int Dimensione colonne
*/
void stampaPrimi(int mat[][COLONNE], int r, int c);

/**
*@brief stampa i valori pari o dispari di ogni singola riga in base al primo valore della riga
* @param int[][] Matrice da utilizzare
* @param int Dimensione righe
* @param int Dimensione colonne
*/
void stampaPariDispari(int mat[][COLONNE], int r, int c);

/**
*@brief confronta e stampa ogni riga della matrice se la somma dei valori e maggiore della somma dei valori nel vettore
* @param int[][] Matrice da utilizzare
* @param int Dimensione righe
* @param int Dimensione colonne e vettore
*@param int[] vettore da usare
*/
void stampaSommaMaggiore(int [][COLONNE], int , int , int []);

/**
* @brief Ricerca un valore nella matrice e stampa tutte le posizioni (i,j)in cui compare
* @param int[][] Matrice da utilizzare
* @param int Dimensione righe
* @param int Dimensione colonne
* @param int valore da ricercare
*/
void ricercaValore(int [][COLONNE],int,int,int);

/**
* @brief Sostituisce un valore presente nella matrice con un nuovo valore passato come parametro
* @param int[][] Matrice da utilizzare
* @param int Dimensione righe
* @param int Dimensione colonne
* @param int valore da cercare
* @param int valore da sostitire
*/
void ricercaValoreSostituire(int [][COLONNE],int,int,int,int);

/**
* @brief Ricerca e stampa le coordinate del valore massimo presente nella matrice
* @param int[][] Matrice da utilizzare
* @param int Dimensione righe
* @param int Dimensione colonne
* @param int valore da cercare
* @param int valore massimo
*/
void ricercaValoreMassimo(int [][COLONNE],int,int);

/**
* @brief: Funzione che scambia righe e colonne in una matrice
* @param int matrice da usare
* @param int dimensione righe della matrice
* @param int dimensione colonne della matrice
*/
void scambioRigheColonne(int [][COLONNE], int, int);

/**
* @brief: Confronta un vettore con ogni riga della matrice e visualizza i valori del vettore che non compaiono nella riga della matrice
* @param int matrice da usare
* @param int dimensione righe della matrice
* @param int dimensione colonne della matrice
* @param int vettore da usare
*/
void confrontaMatriceVettore(int [][COLONNE], int, int, int []);

// #######################################################################
int main(){

    return 0;
}
// #######################################################################

void initVettoreRandom(int _vet[],int _DIM,int _min,int _max){
	int i;
	
	if(_min==0 || _max==0 || _min>=_max){	
		for(i=0;i<_DIM;i++){
			_vet[i]=rand()%100 + 1;
		}
	}
	else{
		for(i=0;i<_DIM;i++){
			_vet[i]=_min+(rand()%(_max-_min+1));
		}
	}
}

void stampaVettore(int _v[],int _DIM){
	int i;
	
	for(i=0;i<_DIM;i++){
		printf("%4d",_v[i]);
	}
}

void initMatrice(int _mat[][COLONNE], int _r, int _c, int _min, int _max){
	int i, j;
	
	for(i = 0; i < _r; i++){
		for(j = 0; j < _c; j++){
			_mat[i][j] = _min + rand() % (_max - _min + 1);
		}
	}
}

void stampaMatrix(int _mat[][COLONNE], int _r, int _c){
	int i, j;
	
	for(i = 0; i < _r; i++){
		for(j = 0; j < _c; j++){
			printf("%4d", _mat[i][j]);
		}
		printf("\n");
	}
	printf("\n\n");
}

void sommaMediaRigheMatrix(int _mat[][COLONNE], int _r, int _c){
	int i, j;
	float sommarighe = 0, mediarighe = 0;
	
	for(i = 0; i < _r; i++){
		sommarighe = 0;
		for(j = 0; j < _c; j++){
			sommarighe = sommarighe + _mat[i][j];       // variabile di accumulo valori
			printf("%4d", _mat[i][j]);
		}
		mediarighe = sommarighe / _c;           // calcola la media della riga appena appena passata
		printf(" = %.2f -- %.2f", sommarighe, mediarighe);
		printf("\n");
	}
	printf("\n\n");
}

void minMaxRigheMatrix(int _mat[][COLONNE], int _r, int _c){
	int i, j;
	int min, max;
	
	for(i = 0; i < _r; i++){
		//Inizializzo MIN e MAX con la prima cella della riga I 
		min = _mat[i][0];
		max = _mat[i][0];
		//Eseguo il controllo per ogni cella della riga I 
		for(j = 0; j < _c; j++){
			if(_mat[i][j] < min){
				min = _mat[i][j];
			}
			if(_mat[i][j] > max){
				max = _mat[i][j];
			}
			printf("%4d", _mat[i][j]);          // stampo cella matrice
		}
		//Stampo i due valori trovati
		printf(" = %d -- %d", min, max);
		printf("\n");
	}
	printf("\n\n");
}

void stampaPrimi(int mat[][COLONNE], int r, int c){
	int i, j;
	int cntDiv, div;
	
	for(i=0; i<r; i++){
		for(j=0; j<c; j++){
			cntDiv=0;                   // contatore divisori
			div=1;                      // DIVISORE da testare
			while(div<=mat[i][j]){
				if(mat[i][j]%div==0){
					cntDiv++;               // se divisibile, incremento divisori
				}
				div++;                      // incremento divisore
			}
			if(cntDiv>2){
				printf("   *");         // se non primo, stampa asterisco   
			}else{
				printf("%4d", mat[i][j]);	        // altrimenti stampa il numero
			}
		}
		printf("\n");
	}
	printf("\n\n");
}

void stampaPariDispari(int mat[][COLONNE], int r, int c){
	int i, j;
	
	for(i=0; i<r; i++){
		for(j=0; j<c; j++){
			if(mat[i][0] % 2 == mat[i][j] % 2){ // se il resto della prima cella della riga  e' uguale al resto della cella attuale (divisi per 2)
				printf("%4d", mat[i][j]);   // se la prima cella è pari, stampa i pari, altrimenti i dispari
			}else{
				printf("   *");
			}
		}
		printf("\n");
	}
	printf("\n\n");
}

void stampaSommaMaggiore(int mat[][COLONNE], int r, int c, int vet[]){
	int i, j;
	int sommaVet, sommaMat;
	
	for(i=0; i<r; i++){
		sommaVet=0;
		sommaMat=0;
		//calcolo le somme riga e vettore
		for(j=0; j<c; j++){
			sommaVet=sommaVet+vet[j];       // calcola somma del vettore
			sommaMat=sommaMat+mat[i][j];    // calcola somma riga della matrice
		}
		for(j=0; j<c; j++){
			if(sommaMat>sommaVet){          // se la somma della riga della matrice e' maggiore
				printf("%4d", mat[i][j]);       // stampo matrice
			}else{
				printf("   *");                 // altrimenti niente
			}
		}
		printf("\n");
	}
	printf("\n\n");
}

void ricercaValore(int _mat[][COLONNE],int _r,int _c,int _v){
	int i,j;
	
	for(i=0;i<_r;i++){
		for(j=0;j<_c;j++){
			if(_mat[i][j]==_v){
				printf("%d: [%d,%d] ",_mat[i][j],i,j);      // stampa il valore da ricercare
			}
		}
	}
}

void ricercaValoreSostituire(int _mat[][COLONNE],int _r,int _c,int _v,int _s){
	int i,j;
	
	for(i=0;i<_r;i++){
		for(j=0;j<_c;j++){
			if(_mat[i][j]==_v){         // se uguale al valore passato
				_mat[i][j]=_s;              // lo sostituisco con quello indicato
			}
		}
	}
}

void ricercaValoreMassimo(int _mat[][COLONNE],int _r,int _c){
	int i,j;
	int max; 	//variabile per contenere il valore massimo trovato
	int imax;	//indice i in cui trovo il max
	int jmax;	//indice j in cui trovo il max
	
	max=_mat[0][0];
	imax=0;
	jmax=0;
	for(i=0;i<_r;i++){
		for(j=0;j<_c;j++){
			if(_mat[i][j]>max){     // se nuovo massimo
				max=_mat[i][j];         // salvo valore
				imax=i;                 // indice riga
				jmax=j;                 // indice colonna
			}
		}
	}
	printf("%d=[%d][%d]",max,imax,jmax);    // stampo valore, indice riga, indice colonna
}

void scambioRigheColonne(int _mat[][COLONNE], int _r, int _c){
	int i,j;
	int tmp[RIGHE][COLONNE];
	
	// Riempio la tmp per colonne prendendo i dati dalle righe di mat 
	for(j = 0; j < _c; j++){
		for(i = 0; i < _r; i++){
			tmp[j][i] = _mat[i][j]; 
		}
	}
	// ricopio tmp in mat per modificare la matrice passata dal main 
	for(i = 0; i < _r; i++){
		for(j = 0; j < _c; j++){
			_mat[i][j] = tmp[i][j];
		}
	}
	
}

void confrontaMatriceVettore(int _mat[][COLONNE], int _r, int _c, int _vet[]){
	int i, j, k, trovato;
	
	for(i = 0; i < _r; i++){
		for(j = 0; j < _c; j++){
			printf("%4d", _mat[i][j]);      // stampa riga matrice
		}
		printf("--> ");             // separatore
		for(k = 0; k < _c; k++){
			trovato=0;                      // inizializzo flag trovato
			for(j = 0; j < _c; j++){
				if(_mat[i][j] == _vet[k]){      // se trovo un valore contenuto nella riga attuale della matrice
					trovato=1;                  // cambio valore al flag
				}
			}
			if(trovato == 0){               // se non trovo il valore nel vettore
				printf("%d ", _vet[k]);         // lo stampo
			}
		}
		printf("\n");
	}
}

