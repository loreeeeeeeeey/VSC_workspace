#include <stdio.h>
int main()
{
    int n_voti = 5;
    float v1 = 9.5, v2 = 7.5, v3 = 7.5, v4 = 9, v5 = 9;
    float media= (v1 + v2 + v3 + v4 + v5) / n_voti;
    printf("La media è: %e", media);
}