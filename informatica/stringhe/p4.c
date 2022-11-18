#include <stdio.h>
#include <stdlib.h>
#define DIM 100

/**
 * @brief initStringa() Richiede l'input di una stringa da tastiera.
 * @param char* stringa
*/


/**
 * @brief Richiede l'input di una stringa da tastiera.
 * @param char* stringa
*/
void initStringa(char*);
/**
 * @brief Concatena due stringhe, dividendole con uno spazio, in una terza stringa.
 * @param char* stringa1
 * @param char* stringa2
 * @param char* stringa3 prodotto del concatenamento
*/
void mergeStringhe(char*,char*,char*);
/**
 * @brief divide una stringa in due parti partendo dalla posizione indicata come parametro.
 * @param char* stringa1 da troncare
 * @param char* stringa2 in cui copiare l'eccesso
 * @param int posizione
*/
void splitStringAtPosition(char*,char*,int);
/**
 * @brief restituisce la sottostringa presente tra due indici indicati (verificare gli indici).
 * @param char* stringa originale
 * @param char* SOTTO stringa
 * @param int indice iniziale
 * @param int indice finale
 */
void getSubString(char*,char*,int,int);


int main(){
	
	char *s1;
	s1 = malloc(sizeof(char)*DIM);
	char *s2;
	s2 = malloc(sizeof(char)*DIM);
	
	initStringa(s1);
	
	/*
	splitStringAtPosition(s1,s2,3);
	printf("%s",s1);
	printf("\n\n");
	printf("%s",s2);
	*/
	
	getSubString(s1,s2,2,4);
	printf("%s",s2);
	return 0;
}




void initStringa(char *_str){
    printf("Inserisci la stringa: ");
    scanf("%s", _str);
    fflush(stdin);
}

void mergeStringhe(char *s1, char *s2, char *dst){
	
	int i = 0;
	
	while( *(s1+i) != '\0'){
		
		*(dst+i) = *(s1+i);
		
		i++;
	}
	int j = 0;
	
	i++;
	
	*(dst+i) = ' ';
	
	while( *(s2+j) != '\0'){
		
		*(dst+i+j) = *(s2+j);
		
		j++;
	}
	
	*(dst +i+j+1) = '\0';
	/*

	//soluzione pradella ( simile ma con contatori ( i e j) leggermente diversi )

		int i = 0;
		int j = 0;
		
		while( *(s1+i) != '\0'){
			*(dst +j) = *(s1+i);
			i++;
			j++;
		}

		*(dst+j) = ' ';
		j++;

		i = 0;

		while( *(s2+i) != '\0' ){
			*(dst+j) = *(s2+i);
			i++;
			j++;
		}

		*(dst+j) = '\0';


	*/


}

void splitStringAtPosition(char *s1, char *s2, int pos){
	
	if(pos >0){
		int i = pos;		// inizializzo il contatore dalla posizione passata
		int j = 0;

		while( *(s1+i) != '\0'){
			*(s2+j) = *(s1+i);
			if( i == pos )
				*(s1+pos) = '\0';
			j++;
			i++;
		}
		*(s2+j) = '\0';
	}

}

void getSubString(char *s1,char *dst,int ind1, int ind2){

	int i = ind1;	// per girare prima stringa
	int j = 0;		// per riempire seconda stringa

	if( 0< ind1 && ind1 < ind2 ){
		while( i <= ind2){

			*(dst+j) = *(s1+i);
			i++;
			j++;
		}
		*(dst+j) = '\0';
	}
}
