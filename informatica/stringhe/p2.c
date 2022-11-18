/*

	utilizzo di stringhe come puntatori a caratteri

*/
#include <stdio.h>
#include <stdlib.h>
#define DIM 21



int getStringLength(char*);
void clearStr(char*, int);
void initStringa(char*);
void printStringa(char*);
void printReversedString(char*);
int getCharAt(char*,int);
void stampaStringaRicorsiva(char*);
void stampaStringaReversedRicorsiva(char*);
int countChar(char* , char);
int checkPalindroma(char*);



int main(){
	
	char *str;							// creo puntatore alla stringa
	
	str = malloc(sizeof(char)*100);		// alloco memoria alla stringa
	
	
	printf("\n");
	initStringa(str);
	printf("\n"); 
	printf("%s", str);
	
	return 0;
}


int getStringLength(char *_str){
	int i = 0;
	while( *(_str+1) != '\0')		// guardo la cella	(	_str punta alla prima cella, sommo i per avanzare tra le celle			)
		i++;
	return i;
}

void clearStr(char *_str, int dim){
	for ( int i = 0; i<dim; i++)
		*(_str+1) = '\0';
}

void initStringa(char *_str){
	printf("Inserisci la stringa: ");
	scanf("%s", _str);
	fflush(stdin);
}

void printStringa(char *_str){
	printf("%s",_str);
}

void printReversedString(char *_str){
	
	int len = getStringLength(_str);

	
	for(int i = len-1 ; i>= 0; i--)
		printf("%c", *(_str+i));	// posizione iniziale + i ( che parte dall'ultima posizione fino alla prima)
}

int getCharAt(char *_str,int pos){
	
	char car;
	if ( (pos >= 0) && (pos <= getStringLength(_str)) )
	
	car = *(_str + pos);
	
	return car;
}

void stampaStringaRicorsiva(char *_str){
	if( *_str != '\0'){
		printf("%c",_str);
		stampaStringaRicorsiva(_str+1);
	}
}

void stampaStringaReversedRicorsiva(char *_str){
	if( *_str != '\0'){
		stampaStringaRicorsiva(_str+1);
		printf("%c",_str);
	}
}

int countChar(char *_str, char car){
	int i = 0;
	int cnt = 0;
	while( *(_str+i) != '\0' ){
		if (*(_str+i) == car)
		i++;
	}
	return car;
}

int checkPalindroma(char *_str ){
	int i = 0;
	int len = getStringLength( _str);
	int cnt = 0;
	
	while( *(_str + i) != '\0' ){
		if( *(_str + i) == *(_str + (len-1) - i)){
			cnt++;	
		}
		i++;
	}
	return cnt == len;
}
