/*
	 Realizzare un programma che gestendo una struttura Prodotto
	 (nome, prezzo, sconto) 
	 permetta di aggiungere prodotto ad un file BINARIO catalogo.bin,
	 leggere e stampare a video l'intero catalogo,
	 ricercare un prodotto per nome, oppure per fascia di prezzo nel catalogo.
	
	    
		Aggiunta di un prodotto alla lista.
	    Visualizzazione della lista della spesa.
		Ricercare un prodotto per nome.
		Ricercare per fascia di prezzo nel catalogo.
	    Calcolo del totale della spesa.
	    Cancellazione di un prodotto dalla lista della spesa.
*/
#include <stdio.h>
#include <stdlib.h>
#include <conio.h>

#define MAX_CHAR 20


typedef struct{
	char nome[MAX_CHAR];
	float prezzo;
	int sconto;
}Prodotto;

//prototipi

void addProd(Prodotto, char[]);
/**
 *
 * @param Prodotto* prodotto da inizializzare
*/
void initProdotto(Prodotto*);
/**
 * @param Prodotto prodotto da aggiungere al file
 * @param char[] nome del file su cui scrivere
 */
void listaProdotti(char[]);
/**
 * ricerca di un prodotto tramite nome
 * @param char[] nome del file
 * @param char[] nome del prodotto ricercato
 */
void searchProd(char[], char[]);
/**
 * ricerca di un prodotto tramite prezzo
 * @param char[] filename
 * @param int minimo
 * @param int massimo
 */
void searchByPrice(char[],int, int);
void calcoloTot(char[]);
int main(){
	
	Prodotto x;
	char filename[] = "catalogo.bin";
	
	
	// tre inserimenti fittizi
	initProdotto(&x);					// passo per riferimento
	writeFile(x,filename);
	
	
	return 0;
}
void initProdotto(Prodotto *_p){
	printf("\nInserire nome prodotto: ");
	scanf("%s", (*_p).nome);
	fflush(stdin);
	printf("\nInserire prezzo : ");
	scanf("%f", (*_p).prezzo);
	fflush(stdin);
	printf("\nInserire sconto : ");
	scanf("%d", (*_p).sconto);
	fflush(stdin);
}
void addProd(Prodotto _p, char _filename[]){
	FILE *fpOut = fopen(_filename, "a+");		// append
	fwrite(&_p, sizeof(Prodotto), 1, fpOut);
	fclose(fpOut);
	
}
void listaProdotti(char _filename[]){
	Prodotto y;
	FILE *fpIn = fopen(_filename, "r");						// leggo primo prodotto
	int n;
	while(!feof(fpIn)){										// finche non finisce
		n = fread(&y, sizeof(Prodotto), 1, fpIn);
		printf("%d -> ", n);								// numero del prodotto corrente
		printf("%s %.2f %d\n", y.nome, y.prezzo, y.sconto);	// stampa le caratteristiche copiate
		fread(&y, sizeof(Prodotto), 1, fpIn);				// leggo il secondo prodotto
															// + passa a quello successivo
	}
	fclose(fpIn);
}
void showProd(Prodotto y){
	printf("Nome: %s", y.nome);
	printf("Prezzo: %3f", y.prezzo);
	printf("Sconto: %d%%", y.sconto);
}
void searchProd(char _filename[], char nome[]){
	Prodotto y;

	FILE *fpIn = fopen(_filename, "r");
	
	int n;

	while(!feof(fpIn)){
		n = fread(&y, sizeof(Prodotto), 1, fpIn);
		if(n!= 0)
			if( cmpStr(y.nome, nome))					// se i nomi sono uguali
				showProd(y);							// stampo prodotto
	}
	fclose(fpIn);
}
void searchByPrice(char _filename[],int min, int max){
	Prodotto y;

	FILE *fpIn = fopen(_filename, "r");
	
	int n;

	while(!feof(fpIn)){
		n = fread(&y, sizeof(Prodotto), 1, fpIn);
		if(n!= 0)
			if( y.prezzo> min && y.prezzo < max)			// i prodotto compresi tra minimo e massimo
				showProd(y);								// li stampo
	}
	fclose(fpIn);
}
void calcoloTot(char _filename[]){
	Prodotto y;
	FILE *fpIn = fopen(_filename, "r");						// leggo primo prodotto
	int n;

	int Totale = 0;

	while(!feof(fpIn)){										// finche non finisce
		n = fread(&y, sizeof(Prodotto), 1, fpIn);
		Totale += (y.prezzo - (y.sconto / 100 * y.prezzo));	// aggiungo il totale (scontato)
	}
	fclose(fpIn);
}
int cmpStr(char *_str1, char *_str2){
    int i;
    i=0;
    while(*(_str1+i)!='\0' && *(_str2+i)!='\0'){
        if(*(_str1+i) > *(_str2+i))
            return(1);
        if(*(_str1+i) < *(_str2+i))
            return(-1);
        i++;
    }
    if(*(_str1+i)=='\0' && *(_str2+i)=='\0')
        return(0);
    else{
        if(*(_str1+i)!='\0')
            return(1);
        if(*(_str2+i)!='\0')
            return(0);
    }
}

