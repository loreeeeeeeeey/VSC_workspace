#include <stdio.h>

int main(){
    // dichiarazione della variabile
    int age;
    // richiesta e ricezione dell' eta' da tastiera
    printf("Introduci la tua eta': ");
    scanf("%d",&age);
    fflush(stdin);

    if (age < 18)
        printf("\nSei minorenne.");
    if (age > 18)
        printf("\nSei maggiorenne.");
    if (age > 13 && age < 19 )
        printf("\nSei un'adolescente.");
    return 0;
}