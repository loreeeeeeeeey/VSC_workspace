/*
    Realizzare un programma C che tramite le opportune funzioni, gestisca l'elenco di pezzi di ricambio per un magazzino.
    Le funzionalità richieste sono le seguenti:
    - Inserimento nuovo ricambio nel catalogo (in modo non ordinato)
    - Ricerca ricambi per descrizione.
    - Ricerca ricambi per quantità.
    - Modifica quantità di un determinato ricambio.
    - Cancellazione di un ricambio dal catalogo.
    - mostrare l'elenco completo.
    - mostrare i ricambi prossimi all'esaurimento (quantità <=5 unità)

    Il prodotti sono identificati da (descrizione, matricola(char[5]), quantià, prezzo), il file deve essere nominato "catalogo.bin".

    Il programma deve avere un menu operativo (switch-case) per le diverse operazioni.
*/

#include <stdio.h>
#include <stdlib.h>

typedef struct{
    char descrizione[40];
    char matricola[5];
    int quantita;
    float prezzo;

}Ricambio;

void showMenu();
void addRicambio(Ricambio*);
void searchDescr(char[]);
void searchQuant(int, char[]);
void modifyQuant(char[]);
void deleteRicambio(char[],char[]);
void mostraElenco(char[]);
void mostraEsaurimento(char[]);
void showRicambio(Ricambio);
void writeCatalogo(Ricambio, char[]);
int cmpStr(char*,char*);

int main(){

    Ricambio r;
    FILE *fpOut = fopen("cat.bin", "w");
    fclose(fpOut);

    
    

    addRicambio(&r);
    writeCatalogo(r, "cat.bin");
    addRicambio(&r);
    writeCatalogo(r, "cat.bin");
    addRicambio(&r);
    writeCatalogo(r, "cat.bin");
    mostraElenco("cat.bin");
    deleteRicambio("cat.bin","cavolo");
    
    printf("\n\n DOPO AVER RIMOSSO: cavolo\n\n\n");

    mostraElenco("cat.bin");


    return 0;
}

//// fatta
void addRicambio(Ricambio *_r){         // non in modo ordinato
    printf("Descrizione: ");
    scanf("%s", (*_r).descrizione);
    fflush(stdin);

    printf("Matricola: ");
    scanf("%s", (*_r).matricola);
    fflush(stdin);

    printf("Quantita' : ");
    scanf("%d", &(*_r).quantita);      // NECESSARIO &
    fflush(stdin);

    printf("Prezzo: ");
    scanf("%f", &(*_r).prezzo);
    fflush(stdin);

}
//// fatta
void searchDescr(char _filename[20]){
    char descr[40];
    int n;
    printf("Inserire descrizione ricambio da ricercare: ");
    scanf("%s", &descr );
    fflush(stdin);

    Ricambio y;                         // tmp per lettura file

    FILE *fpIn = fopen(_filename, "r");

    while(!feof(fpIn)){
        n=fread(&y, sizeof(Ricambio), 1, fpIn);
        if(n>0){                                // se file non finito
                                                    //comparo stringa INSERITA e quella del RICAMBIO da file
            if( !cmpStr(y.descrizione,descr) ){     // se uguali
                showRicambio(y);
            }
        }
    }
} 
//// fatta
void searchQuant(int quant, char _filename[]){         //simile a searchDescr

    printf("Inserire descrizione ricambio da ricercare: ");
    scanf("%d", &quant );
    fflush(stdin);

    Ricambio y;                         // tmp per lettura file

    FILE *fpIn = fopen(_filename, "r");

    while(!feof(fpIn)){
        fread(&y, sizeof(Ricambio), 1, fpIn);
        if( y.quantita  == quant ){
            showRicambio(y);
        }
        printf("\n");
    }
}
//// fatta penso giusta
void modifyQuant(char _filename[20]){                                 // con input della descrizione
    char descr[40];
    int quant;
    int n;
    printf("Inserire descrizione ricambio di cui cambiare quantita: ");
    scanf("%s", descr);
    fflush(stdin);

    Ricambio y;

    FILE *fpIn = fopen(_filename, "rw");

    while(!feof(fpIn)){
        n=fread(&y, sizeof(Ricambio), 1, fpIn);                         // mi leggo dal file il ricambio PER LA RICERCA
        if(n>0){
            if( !cmpStr(y.descrizione,descr) ){                         // se uguali
                printf("Quantita attuale: %d\n", y.quantita);
                printf("Nuova quantita: ");
                scanf("%d", quant);                                     // inserimento nuova quantita
                fflush(stdin);
                //################################ SCRITTURA SU FILE
            }
        }
    }
    fclose(fpIn);
}
//// fatta penso giusta 
void deleteRicambio(char _filename[20],char _descr[40]){            // passo la descrizione del prodotto da rimuovere
    int n;

    Ricambio y;

    FILE *fpIn = fopen(_filename, "r");
    FILE *fpOut = fopen("copia.bin", "w");                           // creo copia per togliere ricambio ( poi lo rinomino e lo sostituisco all'originale)
    
    while(!feof(fpIn)){
        n=fread(&y, sizeof(Ricambio), 1, fpIn);
        if(n>0){
            if( cmpStr(y.descrizione , _descr)){                   // se le descrizioni sono diverse
                fwrite(&y, sizeof(Ricambio), 1, fpOut);             // trascrivo il Ricambio nel nuovo File
            }
        }
    }
    fclose(fpIn);                       // chiudo i file
    fclose(fpOut);
    remove(_filename);
    rename("copia.bin", _filename);
}
//// penso sia giusto
void mostraElenco(char _filename[20]){
    int n;
    
    Ricambio y;

    FILE *fpIn = fopen(_filename, "r");

    while(!feof(fpIn)){
        n=fread(&y, sizeof(Ricambio), 1, fpIn);
        if(n>0){
            showRicambio(y);
            printf("\n");
        }
    }
    fclose(fpIn);
}
//// penso sia giusta
void mostraEsaurimento(char _filename[20]){               // comparo quantita', stampo descrizione e matricola
    Ricambio y;

    int n;

    FILE *fpIn = fopen(_filename, "r");

    while(!feof(fpIn)){
        n=fread(&y, sizeof(Ricambio), 1, fpIn);
        if(n>0){
            if(y.quantita < 5){                             // se ricambio in esaurimento, stampo che elemento e quanti rimanenti
                printf("%s  %s  IN ESAURIMENTO: %d rimasti", y.descrizione, y.matricola, y.quantita);
            }
        }
    }

}
//// fatta
void showRicambio( Ricambio x){

    printf("Descrizione: %s\n", x.descrizione);

    printf("Matricola: %s\n", x.matricola);

    printf("Quantita: %d\n", x.quantita);

    printf("Prezzo: %f\n", x.prezzo);
}
//// fatta
void writeCatalogo(Ricambio _r, char _filename[20]){        // aggiunge ricambio in modalita append
    FILE *fpOut = fopen(_filename, "a+");                   // apro file in append, aggiungo ricambio alla fine    
    fwrite(&_r, sizeof(Ricambio), 1, fpOut);
    fclose(fpOut);
}
//// fatta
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
/*
void showMenu(){
    int scelta = 1;
    do{
        printf("scegliere un' opzione: ");
        
        printf("0. USCITA.");
        printf("1. Aggiungi ricambio.\n");
        printf("2. Ricerca ricambio per descrizione.\n");
        printf("3. Ricerca ricambio per quantita'.\n");
        printf("4. Elimina ricambio per nome.\n");
        printf("5. Mostra elenco.\n");
        printf("6. Mostra ricambi in esaurimento.\n");
        scanf("%d", &scelta);
        fflush(stdin);

        switch(scelta){
            0;{
                break;
            }
            1;{
                break;
            }
            2;{
                break;
            }
            3;{
                break;
            }
            4;{
                break;
            }
            5;{
                break;
            }
            6;{
                break;
            }
        }

    }while(scelta != 0);
}
*/