#include <stdio.h>
int main(){
    float voto, media;
    float tot = 0;
    int cont;
    char continua;
    bool s = true;
    bool n = false;
    do{
        printf("\nInserire un voto: ");
        scanf("%f",&voto);
        printf("\nDevi inserire altri voti?\n");
        cont++;
        printf("\"s\" per si, \"n\" per no: ");
        scanf("%c",&continua);
    } while (continua != n );
    media = tot / cont;
    printf("la media dei voti e': %f",media);
    return 0;
}