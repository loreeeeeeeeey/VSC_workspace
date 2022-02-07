/*
	funzioni
	
	in uno stesso programma realizzare una funzione appropriata per ognuna delle seguenti esigenze :
-	stampa una linea con 50 hypen '-'
-	stampa una linea con n caratteri c
-	stampa un rettangolo di base w, altezza h e carattere c
-	il main() del programma chiama le varie funzioni pe rtestarle
*/

#include <stdio.h>
// stampa una linea con 50 '-'
void printHyphen(){
	printf("\n");
	for(int i =0; i<50; i++)
		putchar('-');
}
// stampa una linea con n caratteri c
void printLine(int n, char c){
	printf("\n");
	for(int i =0; i<n; i++)
		putchar(c);
}
// stampa un rettangolo di base w, altezza h e carattere c
void Rectangle( int w, int h, char c){
	
	printf("\n");
	/* 
	// rettangolo vuoto
	for(int n = 0; n<w; n++)
		putchar(c);
		
		printf("\n");
		
	for(int i = 0; i < h; i++){
		//
		putchar(c);
		for( int i = 0; i<(w-2);i++)
			putchar(' ');
		putchar(c);
		printf("\n");
	}
	for(int n = 0; n<w; n++)
		putchar(c);
		
		printf("\n");
	*/
	
	// rettangolo pieno
	for(int i = 0; i<h; i++){
		for(int i = 0; i<w; i++)
		putchar(c);
		printf("\n");
		}
	
}



int main(){
	printf("\n\nFunzione 1\n");
	printHyphen();
	
	printf("\n\nFunzione 2\n");
	printLine( 13, 'v');
	
	printf("\n\nFunzione 3\n");
	Rectangle( 9, 7, 'b');
	return 0;
}
