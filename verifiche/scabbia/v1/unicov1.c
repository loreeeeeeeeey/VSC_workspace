/*
Esercitazioni con vettori e funzioni 
*/
#include<stdio.h>
#include<stdlib.h>
#include<time.h>
#define DIM 10

void initVettore(int [],int);

void stampaVettore(int [],int);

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
*@brief inizializza un vettore con valori random univoci compresi tra 1 e 2 * dim
*@param int[] Vettore da utilizzare.
*@param int Dimensione del vettore.
*/
void initVettoreValoriUnivoci(int [], int);

/**
* @abstract funzione che restituisce il valore massimo contenuto nel vettore
* @param int[] vettore da utilizzare
* @param int dimensione del vettore
* @return valore massimo del vettore
*/
int massimoVettore(int[], int);

/**
* @abstract funzione che ricerca un valore nel vettore e restituisce il numero di volte che compare
* @param int[] vettore da utilizzare
* @param int dimensione del vettore
* @param int valore da cercare
* @return valori trovati
*/
int trovaValoreVettore(int[], int, int);

/**
* @abstract funzione che ricerca nel vettore il valore minimo e il valore massimo. La funzione deve quindi
scambiare il valore massimo e il valore minimo.
* @param int[] vettore da utilizzare
* @param int dimensione del vettore
*/
void scambioMinMax(int[], int);

/**
* @abstract funzione che ritorna il valore medio dei valori contenuti nel vettore
* @param int[] vettore da utilizzare
* @param int dimensione del vettore
* @return valore medio dei valori presenti
*/
int mediaVettore(int[], int);

/**
* @abstract funzione che ritorna la media dei valori pari o dispari del vettore con scelta dell'utente
* @param int[] vettore da utilizzare
* @param int dimensione del vettore
* @param int scelta pari / dispari 0-->pari 1-->dispari
* @return media calcolata
*/
int mediaPariDispari(int[], int, int);

/**
* @abstract stampa di un vettore al contrario
* @param int[] vettore da utilizzare
* @param int dimensione del vettore
*/
void stampaVettoreContrario(int[], int);

/**
* @abstract funzione che stampa tutti i valori primi e ne calcola la somma restituendola al main
* @param int[] vettore da utilizzare
* @param int dimensione del vettore
* @return sommaEStampaPrimi
*/
int sommaEStampaPrimi(int[], int);

/**
* @brief Moltiplica tutte le celle del vettore per un valore fisso detto fattore
* @param int[] vettore da utilizzare
* @param int dimensione del vettore
* @param int fattore moltiplicativo
*/
void moltiplicaVettore(int[], int, int);

/**
* @brief trova tutti i multipli di un valore passato e denominato base
* @param int[] vettore da utilizzare
* @param int dimensione del vettore
* @param int valore di riferimento "base" 
*/
void trovaMultipli(int[], int, int);

/**
* @brief dato un vettore in input modificarne ogni singolo parametro mettendo
la somma cumulativa fino alla iesima posizione
* @param int[] vettore da utilizzare
* @param int dimensione del vettore
*/
void totaliSuccessivi(int[], int);

/**
* @brief verifica se i valori del vettore sono tutti in ordine crescente
* @param int[] vettore da utilizzare
* @param int dimensione del vettore
*/
void verificaVettoreCrescente(int[], int);

/**
* @brief inverte i valori nel vettore rispetto alla metà del vettore
* @param int[] vettore da utilizzare
* @param int dimensione vettore
*/
void ribaltaVettore(int[], int);

/**
* @brief Richiede l'inserimento di valori univoci nel vettore senza un range.
* @param int[] Vettore da utilizzare
* @param int Dimensione del vettore 
*/
void loadUniqueValues(int [], int);

/**
* @brief Ritorna il valore del vettore più vicino al valore passato come parametro.
* @param int[] Vettore da utilizzare
* @param int Dimensione del vettore
* @return int Valore più vicino al parametro inserito
*/
int valuePiuVicinoVet(int [], int, int);

/**
* @brief Funzione che stampa a video i valori di vet1 non presenti in vet2 
* @param int[] Primo vettore da utilizzare
* @param int[] Secondo vettore da utilizzare
* @param int Dimensione del vettore
*/
void valoriNotPresentVettore(int [], int [], int);

/**
* @brief funzione che riceve vett1 e vett2 e nel vett3 metti la differenza tra vett1 e vett2
* @param int[] vett1 da utilizzare
* @param int[] vett2 da utilizzare
* @param int[] vett3 differenza tra vett1 e vett2
* @param int dimensione del vettore
*/
void differenzaVettori(int [], int [], int[], int);

/**
* @brief funzione che determina e visualizza i valori che nel vettore sono quadrati perfetti
* @param int[] vettore da utilizzare
* @param int dimensione del vettore
*/
void quadratiPerfetti(int [], int);

/**
* @brief funzione che ricerchi e stampi le coppie di due valori presenti nel vettore tali che:
il primo valore sia uguale al quadrato del secondo
* @param int [] vettore da utilizzare
* @param int dimensione del vettore
*/
void quadratiVettore(int [], int);

/**
* @brief funzione che ricerchi e stampi nel vettore i valori uguali vicini presenti nel vettore
* @param int [] vettore da utilizzare
* @param int dimensione del vettore
*/
void valoriUgualiVicini(int [], int);

/**
* @brief  Creare una funzione che prende in input 3 vettori la funzione deve inserire in v3 gli elementi presenti 
in v1 che sono presenti anche in v2
* @param int[] vett1 da utilizzare
* @param int[] vett2 da utilizzare
* @param int[] vett3 da utilizzare
* @param int dimensione del vettore
*/
void VettoriValoriUguali(int [],int [],int [],int);




/**
 * @brief Ordinamento in ordine crescente di un vettore
 * @param int[] Vettore da utilizzare nella funzione.
 * @param int Dimensione del vettore.
 */
void ordinaVettore(int[], int);


int main(){
	int vet[DIM];
	srand(time(NULL));
	
	initVettore(vet,DIM);
	stampaVettore(vet,DIM);
	/*
	
######################################### NON C'E' IL RIORDINAMENTO DEL VETTORE #################################
                            quindi              IMPLEMENTATO DA ME IN FONDO AL FILE
	*/
	printf("\n");
	initVettoreRandom(vet,DIM,10,20);
	stampaVettore(vet,DIM);
	printf("\n");
	
	printf("media del vettore: %d\n", mediaVettore(vet, DIM));
	printf("il valore massimo e': %d\n", massimoVettore(vet, DIM));
	printf("il valore %d e' presente nel vettore: %d\n", 10, trovaValoreVettore(vet, DIM, 10));
	scambioMinMax(vet, DIM);
	stampaVettore(vet, DIM);
	return(0);
}

void initVettore(int _v[],int _DIM){	
	int i;
	
	for(i=0;i<_DIM;i++){
		_v[i]=0;
	}	
}
void stampaVettore(int _v[],int _DIM){
	int i;
	
	for(i=0;i<_DIM;i++){
		printf("%3d",_v[i]);
	}
}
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
void initVettoreValoriUnivoci(int _v[], int _DIM){
	int i;	    //variabile per il ciclo di riempimento
	int j;		// variabile per il ciclo di ricerca
	int trovato; //flag utilizzato per verificare se un numero è univoco o no
	
	i=0;
	while(i<_DIM){
		trovato=0;
		_v[i]=1 + rand()%(_DIM * 2);
        // controllo univocita
		for(j=0; j<i; j++){
			if(_v[j] == _v[i]){
				trovato=1;
			}
		}
        // passo all'indice successivo
		if(trovato==0){
			i=i+1;
		}
	}
}
int massimoVettore(int _vet[], int _DIM){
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
int trovaValoreVettore(int _vet[], int _DIM, int _src){
	int i;
	int cnt = 0;
	
	for(i = 0; i < _DIM; i++){
		if(_vet[i] == _src){
			cnt++;
		}
	}
	return(cnt);
}
void scambioMinMax(int _vet[], int _DIM){
	int i;
	int max, imax;
	int min, imin;
	int tmp;
	
	max = _vet[0];
	imax = 0;
	min = _vet[0];
	imin = 0;
	
	for(i = 1; i < _DIM; i++){
		if(_vet[i] > max){
			max = _vet[i];
			imax = i;
		}
		if(_vet[i] < min){
			min = _vet[i];
			imin = i;
		}
	}
	tmp = _vet[imin];
	_vet[imin] = _vet[imax];
	_vet[imax] = tmp;
}
int mediaVettore(int _vet[], int _DIM){
	int media = 0;
	int i;
	
	for(i = 0; i < _DIM; i++){
		media = media + _vet[i];
	}
	media = media / _DIM;
	return(media);
}
int mediaPariDispari(int _v[], int _DIM, int _PD){
	
	int i;
	int somma = 0;
	int cnt = 0;
	int media = 0;
	
	for(i=0;i<_DIM;i++){
		/*
		if(_PD == 0){
			if(_v[i] % 2 == 0){
				somma = somma + _v[i];	
				cnt++;			
			}
		}
		
		if(_PD == 1){
			if(_v[i] % 2 != 0){
				somma = somma + _v[i];	
				cnt++;			
			}
		}
		il codice che segue � equivalente ma "ottimizzato"
		*/
		if(_v[i] % 2 == _PD){
			somma = somma + _v[i];
			cnt++;
		}

	}
	printf("\n");
	printf("%d %d", somma, cnt);
	media = somma / cnt;
	return(media);
}
void stampaVettoreContrario(int _v[], int _DIM){
	int i;
	printf("\n\n");
	for(i=(_DIM-1);i>=0;i--){
		printf("%3d",_v[i]);
	}	
}
int sommaEStampaPrimi(int _v[], int _DIM){
	
	int i;
	int cnt;
	int conto;
	int somma = 0;
	printf("\n\n");
	for(i=0;i<_DIM;i++){
		conto = 0;
		
		for(cnt = 1; cnt < _v[i]; cnt++){
			if(_v[i] % cnt == 0){
				conto++;
			}
		}

		if(conto <= 2){
			printf("%3d", _v[i]);
			somma = somma + _v[i];
		}	
	}
	printf("\n");
	return(somma);
	
	
}
void moltiplicaVettore(int _vet[], int _DIM, int _fattore){
	int i;
	
	for(i=0;i<_DIM;i++){
		_vet[i] = _vet[i] * _fattore;
	}
}
void trovaMultipli(int _vet[], int _DIM, int _base){
	int i;
	
	for(i=0;i<_DIM;i++){
		if(_vet[i] % _base == 0){
			printf("%3d", _vet[i]);
		}
		else{
			printf("  #");
		}
	}
}
void totaliSuccessivi(int _vet[], int _DIM){
	int i;
	
	for(i=1;i<_DIM;i++){
		_vet[i] = _vet[i] + _vet[i - 1]; 
	}
}
void verificaVettoreCrescente(int _vet[], int _DIM){
	int i;
	int crescente;
	
	crescente=1; //di default ipotizzo che il vettore sia crescente
	
	for(i=1;i< _DIM; i++){
		if(_vet[i] < _vet[i-1]){
			crescente=0; //condizione che rende il vettore non più crescente 
		}
	}
	if(crescente==1){
		printf("regola verificata");
	}
	else{
		printf("una coppia non rispetta la crescente");
	}
}
void ribaltaVettore(int _vet[], int _DIM){
	int i;
	int tmp;
	
	for(i=0;i<_DIM/2;i++){
		tmp=_vet[i];
		_vet[i]=_vet[_DIM - i - 1];
		_vet[_DIM - i - 1] = tmp;
	}
}
void loadUniqueValues(int _v[], int _DIM){
	int i;
	int cnt = 0;
	int trovato;
	
	while(cnt < _DIM){
		trovato = 0;
		printf("Inserisci dei valori[%d]: ", cnt);
		scanf("%d", &_v[cnt]);
		fflush(stdin);
		for(i = 0; i < cnt; i++){
			if(_v[i] == _v[cnt]){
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
int valuePiuVicinoVet(int _v[], int _DIM, int _val){
	int i;
	int diffmin;	//Differenza minima trovata
	int valDif;	  //Valore da restituire
	int diff;	//Differenza assoluta attuale
	
	diffmin = abs(_v[0] - _val);
	valDif = _v[0];
	for(i = 1; i < _DIM; i++){
		diff = abs(_v[i] - _val);
		if(diff < diffmin){
			diffmin = diff;
			valDif = _v[i];
		}
	}
	
	return(valDif);
}
void valoriNotPresentVettore(int _v1[], int _v2[], int _DIM){
	int i;	//Variabile per vettore1
	int trovato;	//Flag di controllo
	int j = 0;	//Variabile per vettore2
	
	for(i = 0; i < _DIM; i++){
		trovato = 0;
		for(j = 0; j < _DIM; j++){
			if(_v1[i] == _v2[j]){
				trovato = 1;
			}
		}
		if(trovato == 0){
			printf("%d ", _v1[i]);
		}
	}
}
void differenzaVettori(int _v1[], int _v2[], int _v3[], int _DIM){
	int i;
	
	for(i=0; i<_DIM; i++){
		_v3[i] = _v1[i] - _v2[i];
	}
}
void quadratiPerfetti(int _v[], int _DIM){
	int i;
	int j;
	
	for(i=0; i<_DIM; i++){
		for(j=1; j<_v[i]; j++){
			if(_v[i] == (j*j)){
				printf("%d = %d * %d\n", _v[i], j, j);
			}
		}
	}
}
void quadratiVettore(int _v[], int _DIM){
	int i;
	int j;
	
	for(i=0; i<_DIM; i++){
		for(j=0; j<_DIM; j++){
			if(_v[i] == _v[j]*_v[j]){
				printf("%d , %d\n", _v[i], _v[j]);
			}	
		}	
    }
}
void valoriUgualiVicini(int _v[], int _DIM){
	int i;
	
	for(i=0;i<_DIM;i++){
		if(_v[i] == _v[i+1]){
			printf("%d ", _v[i]);
		}
	}
}
void VettoriValoriUguali(int _vet1[],int _vet2[],int _vet3[],int _DIM){
	int i;
	int j;
	int x=0;
	int trovato;
	
	for(i=0;i<_DIM;i++){
		trovato=0;
		for(j=0;j<_DIM;j++){
			if(_vet1[i] ==_vet2[j]){
				trovato=1;	
			}
		}
		if(trovato==1){
			_vet3[x]=_vet1[i];
			x++;
		}
	}
}




void ordinaVettore(int _v[], int _d){
   int box;
   int i, j;

   // Doppio ciclo di base per l'ordinamento di un vettore in modo crescente.
   for(i=0; i<_d-1; i++){
      for(j=i+1; j<_d; j++){
         if(_v[i] > _v[j]){
            box = _v[i];
            _v[i] = _v[j];
            _v[j] = box;
         }
      }
   }
}