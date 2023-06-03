#include <stdio.h>
#include <string.h>
#include <stdlib.h>


void inputParola( char[], FILE *);

// riceve parola e fa l'imput
void scriviSuFile( char[], FILE*);

int ricercaParola( char[], FILE*);

int main(){

    char s[20];         // stringa inserita da tastiera             da inserire nel file

    FILE *fpOut = fopen( "parole.txt", "wt");           // apro file in modalita scrittura

    do{
        /*
        printf("Inserisci una parola: ");
        scanf("%s",s);
        fflush(stdin);
        */

        inputParola( s, fpOut);                                // funzione che fa input di una parola
        /*
        if(strcmp ( s, "fine") != 0 ){                  // se e' diverso da "fine"
            fputs(s, fpOut);                                // scrivo stringa sul file
            fputc('\n', fpOut);                             // metto il carattere per andare a capo
        }
        */
        scriviSuFile( s, fpOut);

    }while( strcmp(s, "fine" ) != 0);                   // richiede parole fino a quando inserisci  "fine"

    fclose(fpOut);

    FILE *fpIn = fopen("parole.txt", "r");

    printf("Inserisci la parola da cercare: ");
    scanf("%s", s);
    fflush(stdin);

    printf("La parola cercarta e' stata trovata %d volte.", ricercaParola(s,fpIn));


    return 0;
}

void inputParola( char _parole[], FILE *fpOut){
    printf("Inserisci una parola: ");
    scanf("%s",_parole);
    fflush(stdin);

}

void scriviSuFile( char _parole[], FILE* fpOut){
    if(strcmp ( _parole, "fine") != 0 ){                  // se e' diverso da "fine"
        fputs(_parole, fpOut);                                // scrivo stringa sul file
        fputc('\n', fpOut);                             // metto il carattere per andare a capo
    }
}

int ricercaParola( char _p[], FILE* fpIn){

    int numTimes = 0;
    char _s[20];                                        // per leggere parola da file
    
	fscanf(fpIn, "%s", _s );							// per non farla comparire doppia
    do{
        
		printf("%s\n",_s);								// stampa parole inserite
        
		if(strcmp(_s, _p) == 0)							// se le due parole sono uguali
			numTimes++;										// incremento contatore
		fscanf(fpIn, "%s", _s );						// salva la parola DA FILE sulla stringa
        
    }while (!feof(fpIn));
    return numTimes;
}
