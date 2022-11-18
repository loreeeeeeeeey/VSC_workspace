#include <stdio.h>
#include <stdlib.h>
#define DIM 100;

/*
	initStringa() Richiede l'input di una stringa da tastiera.
	comparaStringhe() Compara due stringhe alfabeticamente, -1 se str1 precede str2; 0 se le stringhe sono uguali; +1 se str1 segue str2.
	trovaDoppie() Comunica quante doppie sono presenti nella stringa. (otto -> 1 doppia; cassetto -> 2 doppie; xxx -> 2 doppie).
	concatenaStringhe() Concatena due stringhe, dividendole con uno spazio, in una terza stringa.
*/

/**
 * @brief initStringa() Richiede l'input di una stringa da tastiera.
 * @param char* stringa
*/
void initStringa(char*);
/**
 * @brief funzione che ritorna la lunghezza della stringa.
 * @param char* stringa
 * @return int lunghezza stringa
*/
int getStringLength(char*);
void printStringa(char*);
/**
 * @brief comparaStringhe() Compara due stringhe alfabeticamente, -1 se str1 precede str2; 0 se le stringhe sono uguali; +1 se str1 segue str2.
 * @param char* stringa1
 * @param char* stringa2
 * @return int esito
*/
int comparaStringhe(char*,char*);

/**
 * @brief trovaDoppie() Comunica quante doppie sono presenti nella stringa. (otto -> 1 doppia; cassetto -> 2 doppie; xxx -> 2 doppie).
 * @param char* stringa1
 * @return int doppie
*/
int trovaDoppie(char*);

/**
 * @brief concatenaStringhe() Concatena due stringhe, dividendole con uno spazio, in una terza stringa.
 * @param char* stringa1
 * @param char* stringa2
 * @param char* stringa3 prodotto del concatenamento
*/
char concatenaStringhe(char*,char*);




int main(){
	
	char *s1;
	s1 malloc(sizeof(char)*DIM);
	
	return 0;
}


void initStringa(char *_str){
    printf("Inserisci la stringa: ");
    scanf("%s", _str);
    fflush(stdin);
}

int getStringLength(char *_str){
    int i;
    i=0;
    while(*(_str+i) != '\0')
        i++;
    return(i);
}

void printStringa(char *_str){
    printf("%s", _str);
}

int comparaStringhe(char *s1, char *s2){
	
	// soluzione pradella
	
	int i;
	i = 0;
	while( *(s1+i) != '\0' && *(s2+i) != '\0'){
		if(*(s1+i) > *(s2+i))		// se la cella s1 è maggiore, viene dopo
			return 1;
		if( *(s1+i) < *(s2+i))		// se la cella s1 è minore, viene prima
			return -1;
		i++;
	}
	if( *(s1+i) == '\0' && *(s2+i) == '\0')	// se entrambe le stringhe terminano, sono uguali
		return 0;
	else{						// se una stringa è più lunga dell'altra, viene dopo, e' minore
		if( *(s1+i) != '\0')
			return 1;
		if( *(s2+i) != '\0')
			return -1;
	}
}

int trovaDoppie(char *s){
	int doppia = 0;
	
	for(int i = 0; i<len; i++){
		if( *(s1+i) == *(s1+i+1))		// cerca se c'è una doppia consecutiva
			doppia++;
	}
	return doppia;
}

void concatenaStringhe(char *s1, char *s2, char *s3){
	
	int i = 0;
	
	while( *(s1+i) != '\0'){
		
		*(s3+i) = *(s1+i);
		
		i++;
	}
	int j = 0;
	
	i++;
	
	*(s3+i) = ' ';
	
	while( *(s2+j) != '\0'){
		
		*s(s3+i+j) = *(s2+j);
		
		j++;
	}
	
	*(s3 +i+j+1) = '\0';
}
