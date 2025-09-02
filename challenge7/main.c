#include <stdio.h>
#include <stdlib.h>

int main()
{
    float x,y,z;
    float s,m;
    printf("veuillez saisir la valeur du premier nombre \n");
    scanf("%f", &x);
    printf("veuillez saisir la valeur du deuxieme nombre \n");
    scanf("%f", &y);
    printf("veuillez saisir la valeur du troisieme nombre \n");
    scanf("%f", &z);

    s = x*2 + y*3 + z*5;
    m = s / 10;

    printf("la moyenne est : %.2f", m);
    return 0;
}
