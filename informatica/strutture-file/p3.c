/*
    Realizzare un algoritmo che gestendo l'input di ipotetici studenti (cognome, nome, anno di nascita) ed un file chiamato classe.bin inserisce gli studenti, li visualizza e permette di ricercare uno studente.

    L'inserimento degli studenti dovrebbe essere realizzato in modo tale da avere sempre un file con nominativi ordinati per cognome.
*/

#include <stdio.h>
#include <stdlib.h>
#define MAX_CHAR 30
typedef struct{
    char cognome[20];
    char nome[20];
    char anno[5];
}Studente;

// prototipi delle funzioni



int main(){
    Studente s;             // struttura per le fasi di input da operatore


    return 0;
}


void initStudente(Studente *_s){
    printf("Cognome: ");
    scanf("%s", (*_s).cognome);
    fflush(stdin);

    printf("Nome: ");
    scanf("%s", (*_s).nome);
    fflush(stdin);

    printf("Anno: ");
    scanf("%s", (*_s).anno);
    fflush(stdin);
}

void writeOrderedFile(Studente _s){
    Studente tmpIn;                                                 // studente temporaneo
    FILE *fpIn, *fpOut;
    int trovato;

    fpIn = fopen("classe.bin", "rb");                               // apro CLASSE in read
    fpOut = fopen("tmp.bin","wb");                                  // scrivo su TMP

    if(fpIn != NULL){
        while(!feof(fpIn)){                                         // finche non finisce CLASSE
            n = fread(&tmpIn, sizeof(Studente), 1, fpIn);               //
            if(n > 0){
                if(strcmp(tmpIn.cognome, _s.cognome) == -1){
                    fwrite(&tmpIn, sizeof(Studente), 1, fpOut);
                }

                // ############ da correggere
                else{
                    fwrite(&_s, sizeof(Studente), 1, fpOut);
                    fwrite(&tmpIn, sizeof(Studente), 1, fpOut);
                }
            }
        }                                                           // chiudo files
        fclose(fpIn);
        fclose(fpOut);
        rename("classe.bin","tmp.bin");
    }
    else{
        fclose(fpIn);
        fclose(fpOut);

        fpOut = fopen ("classe.bin","w");
        fwrite(*_s, sizeof(Studente), 1, fpOut);
        fclose(fpOut);
    }
    
}

void vediListaFile(){
    Studente x;
    int n;
    FILE *fpIn;

    fpIn = fopen("classe.bin","rb");
    while(!feof(fpIn))
}