/*
Realizzare un programma per la gestione di una stringa inserita da tastiera di massimo 20 caratteri
-	initStringa() Richiede l'input di una stringa da tastiera.
-	printStringa() Stampa la stringa passata.
-	printReversedString Stampa la stringa al contrario.
-	getStrLength() Ritorna la lunghezza della stringa passata.
-	getCharAt() Ritorna il carattere della stringa alla posizione scelta; -1 se la posizione non esiste.
-	countChar() Conta e restituisce il numero di occorrenze di un carattere in una stringa.
-	checkPalindroma() Verifica si una parola è palindroma oppure no; 1 Vero 0 Falso.
*/


#define DIM 21 // dimensione massima 20 +1 (carattere terminatore
/**
 * @brief initStringa() Richiede l'input di una stringa da tastiera.
 * @param char* stringa
*/
void clearStr(char[], int);
/**
 * @brief initStringa() Richiede l'input di una stringa da tastiera.
 * @param char* stringa
 * @param int dimensione
*/
void initStringa(char[], int);
/**
 * @brief printStringa() Stampa la stringa passata.
 * @param char* stringa
 * @param int dimensione
*/
void printStringa(char[], int);
/**
 * @brief getStrLength() Ritorna la lunghezza della stringa passata.
 * @param char* stringa
 * @param int dimensione
 * @return int numero caratteri
*/
int getStrLength(char[], int);
/**
 * @brief printReversedString Stampa la stringa al contrario.
 * @param int dimensione
*/
void printReversedString(char[]);


int main(){
	
	char s[DIM];
	clearStr(s,DIM);
	initStringa(s,DIM);
	printStringa(s,DIM);
	
	return 0;
}
void clearStr(char s[], int dim){
	for ( int i = 0; i<dim; i++)
		s[i] = '\0';	
}


void initStringa( char s[],int dim){
	printf("Inserisci una stringa: ");
	scanf("%s", &s);
}


void printStringa( char s[], int dim){
	int i = 0;
	while( s[i] != '\0' && i < dim){
		printf("%c ",s[i]);
		i++;
	}
}
int getStrLength(char s[],int dim){
	int i = 0;
	while( s[i] != '\0' && i < dim)
		i++;
	return i;
}
/*
void printReversedString(char s[]){
	int len = getStrLength(s,dim) -1;	// numero indice maggiore
	while( len >= 0){
		printf("%c",s[len]);		// stampo
		len--;						// decremento
	}
}
*/

