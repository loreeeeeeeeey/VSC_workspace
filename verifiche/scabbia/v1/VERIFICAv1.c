/*
 Realizzare un programma C che utilizzando i vettori e le funzioni soddisfi i seguenti requisiti: 
 A) Inizializza un vettore con valori random univoci compresi tra due estremi min e max. 
 B) Visualizza il vettore creato. 
 C) Visualizza e conta quanti valori sono multipli di un numero N passato come parametro, il contatore viene restituito al main. 
 D) Per ogni valore del vettore visualizza ‘P’ o ‘D’ determinando quale cella tra le due adiacenti ha differenza minore con la cella indicizzata. 
 E) Ricercare il valore maggiore e restituire quanti valori sono sottomultipli. Ogni funzione deve essere commentata secondo lo standard visto a lezione.  
*/


#include<stdio.h>
#include<stdlib.h>
#include<time.h>
#define DIM 10

// prototipi

/**
* @brief Richiede l'inserimento di valori univoci nel vettore con range, compresi tra minimo e massimo ( estremi compresi).
* @param int[] Vettore da utilizzare
* @param int Dimensione del vettore
* @param int Minimo
* @param int Massimo
*/
void loadUniqueValues(int [], int, int, int);

/**
 * @brief Dato in input un vettore lo stampa
 * @param int[] Vettore da utilizzare
 * @param int Dimensione del vettore
 */
void stampaVettore(int [],int);

/**
* @brief Trova tutti i multipli di un valore passato e denominato base
* @param int[] vettore da utilizzare
* @param int dimensione del vettore
* @param int valore di riferimento "base" 
* @return int numero di volte trovati i multipli di "base"
*/
int trovaMultipli(int[], int, int);

/**
* @brief Per ogni valore del vettore visualizza ‘P’ o ‘D’ determinando quale cella tra le due adiacenti ha differenza minore con la cella indicizzata. 
* @param int[] Vettore da utilizzare
* @param int Dimensione del vettore
* @param int indice cella passata
*/
void valuePiuVicinoVet(int [], int, int, int);

/**
* @brief Trova tutti i sottomultipli del massimo valore trovato
* @param int[] vettore da utilizzare
* @param int dimensione del vettore
* @param int valore di riferimento "base" 
* @return int numero di volte trovati i sottomultipli del massimo
*/
int trovaSottoMultipli(int[], int);

/**
* @abstract funzione che restituisce il valore massimo contenuto nel vettore
* @param int[] vettore da utilizzare
* @param int dimensione del vettore
* @return valore massimo del vettore
*/
int massimoVettore(int[], int);

// main
int main(){

    int v[DIM];

    int min = 5;
    int max = 50;
    
    loadUniqueValues(v, DIM, min, max);


    return 0;
}

// funzioni

void loadUniqueValues(int _v[], int _DIM, int _min, int _max){
	int i;
	int cnt = 0;
	int trovato;
	
	while(cnt < _DIM){
		trovato = 0;
		printf("Inserisci dei valori[%d] compresi tra %d e %d: ", cnt, _min, _max);
		scanf("%d", &_v[cnt]);
		fflush(stdin);
        if(_v[cnt] >= _min && _v[cnt] <= _max){     // se dentro nel range
            for(i = 0; i < cnt; i++){
			    if(_v[i] == _v[cnt]){       // controllo l'univocità
				    trovato = 1;
			    }
		    }
        
		    printf("%d --> trovato", trovato);
		    printf("\n");
		    if(trovato == 0){
		    	cnt++;
		    }
        }
	}
}
void stampaVettore(int _v[],int _DIM){
	int i;
	
	for(i=0;i<_DIM;i++){
		printf("%3d",_v[i]);
	}
}
int trovaMultipli(int _vet[], int _DIM, int _base){
	int i;
    int cnt = 0;    // contatore quante volte è stato trovato un multiplo
	
	for(i=0;i<_DIM;i++){
		if(_vet[i] % _base == 0){       // se lo e', stampa ed aggiunge al contatore
			printf("%3d", _vet[i]);
            cnt++;
		}
		else{
			printf("  #");
		}
	}
    return cnt;
}

void valuePiuVicinoVet(int _v[], int _DIM, int _val, int _indice){
	int i;
	int diff1;	//Differenza assoluta attuale cella 1
	int diff2;  //Differenza assoluta attuale cella 2

	for(i = 1; i < _DIM-1; i++){            // scorre fino alla penultima cella
		diff1 = abs(_v[i] - _v[_indice]);        // controlla quale ha la minor differenza con la cella passata
        diff2 = abs(_v[i] - _v[_indice]);
        if (diff1> diff2){
            printf("P");
        }
        else
            printf("R");    
    }
	
}



int trovaSottoMultipli(int _vet[], int _DIM){
	int i;
    int cnt;    // contatore di quanti valori sotto sottomultipli del massimo valore trovato
	int max = massimoVettore(_vet, _DIM);     // ottengo valore massimo contenuto nel vettore
	for(i=0;i<_DIM;i++){
		if( max % _vet[i]== 0){                     // controllo se ci sono sottomultipli
            cnt++;
        }
	}
    return cnt;
}
int massimoVettore(int _vet[], int _DIM){       // trova massimo
	int max;
	int i;
	
	max = _vet[0];
	for(i = 1; i < _DIM; i++){
		if(_vet[i] > max){
			max = _vet[i];
		}
	}
	return(max);
}