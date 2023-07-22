#include <stdio.h>
#include <stdbool.h>


int main(){

    char s[100] = "castello";
    char dst[100];
    char *s1;
    s1 = malloc(sizeof(char)*100);

    initStringa(s1);

    printf("%s",s1);

    printf("%d",strlen(s1));
    printf("\n");
    strcpy(dst,s);
    printf("\n stringa copiata");
    printf("%s",dst);

    strcat(dst,s);
    printf("\n appesa alla fine\n");
    printf("%s",dst);

    printf("\n\n");
    int res = strcmp("bertoni","baroni");
    printf("%d",res);

    return 0;
}

void initStringa(char *s){
    printf("Inserire una stringa: ");
    scanf("%s",s);
    fflush(stdin);
}

int strlen(char s[]){
    int i = 0;
    while( s[i] !='\0')
        i++;
    return i;
}

void strcpy(char dst[], char src[]){
    int i = 0;
    do{
        dst[i] = src[i];
    }while('\0' != src[i++]);
}

void strcat(char dst[], char src[]){
    int len = strlen(dst);
    int i = 0;
    while( src[i] != '\0'){
        if(i == 0){
            dst[len] = ' ';
            len++;
        }

        dst[len + i] = src[i];
        i++;
    }
    dst[len+i] = '\0';
}

void urlaZ(char *s){
    int i = 0;
    while(*(s+i) != '\0'){
        if(*(s+i) == 'z')
            *(s+i) = 'Z';
        i++;
    }
}

int strcmp(char* s1, char* s2){
    
    int i = 0;

    while( *(s1+i) != '\0'  &&  *(s2+i) != '\0'){
        if( *(s1+i) < *(s2+i))
            return -1;
        if( *(s1+i) > *(s2+i))
            return 1;
    }
    if( *(s1+i) == '\0');
        return -1;
    if( *(s2+i) == '\0');
        return 1;
    return 0;

    return 0;   // sono uguali
    return 1;   // s2 < s1
    return -1;  // s1 < s2

}

void substr(char *dst, char *src, int init, int len){
    for(int i = 0;i<len;i++)        //lunghezza della sottostringa, che se sfora, si tronca da sola
        *(dst+i)= *(src+init+i);
    *(dst+len) = '\0';
}

bool subAtPos(char *s, int pos, char *subStr){  // se la sottostringa e' presente dalla posizione POS nella stringa, true
    int i = 0;
    while(*(subStr+i) != '\0'){
        if ( *(subStr+i) != *(s+pos+i))
            return false;
        i++;
    }
    return true;
}

int findsubStr(char *s, char *substr){
    int i = 0;
    while( *(s+i) != '\0'){
        if( sutAtPos( s, i, substr) )
            return i;
        i++;
    }
    return -1;
}

int charToInteger(char c){  // numero '9', viene trasformato in 9
    return c - '0';
}

int toInteger(char *s){
    int b = 8;      // base, ricevuta come parametro
    int n = 0;
    int i = 0;
    while ('\0' != s[i]) {          // finche' la stringa non finisce
        int c = charToInteger(s[i]);// converto da carattere ad intero
        n = n * b + c;              // n moltiplicata per la base ( si sposta di una posizione ), alla posizione con valore minore, somma il valore appena calcolato
        i++;
    }
    return n;
}

int removeSpaces(char *s){      // rimuove spazi e ritorna quanti ne ha rimossi
    int i = 0;
    int cnt = 0;    //numero di spazi
    while(*(s+i) != '\0'){
        if( *(s+i) == ' '){
            int j = i;
            while(*(s+j) != '\0'){
                *(s+j) = *(s+j+1);
                j++;
            }
            cnt++;
        }
        i++;
    }
    return cnt;
}

int commizer(char *s){      // aggiunge una virgola e ritorna quante ne ha aggiunte
    int i = 0;
    int cnt = 0;    // numero di virgole
    while( *(s+i) != '\0'){
        if( *(s+i) == ' '){ // oppure faiSpazio
            int len = strlen(s);
            for ( int j = len; j>i; j-- ){  // ciclo al contrario per spostare tutti i caratteri avanti di una posizione
                *(s+j) = *(s+j+1);
            }
            *(s+i) = ',';
            cnt++;
        }
        i++;
    }
    return cnt;
}

void faiSpazio(char *s, int pos){
    int len = strlen(s);
    for ( int j = len; j>pos; j-- ){  // ciclo al contrario per spostare tutti i caratteri avanti di una posizione
        *(s+j) = *(s+j+1);
    }
    *(s+pos) = ' ';
}
