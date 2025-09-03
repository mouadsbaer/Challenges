#include <stdio.h>
#include <stdlib.h>

int main()
{
    // Déclaration des variables :
    float x,y,z;
    float s,m;
    // Récupération de valeurs de l'utilisateur :
    printf("veuillez saisir la valeur du premier nombre \n");
    scanf("%f", &x);
    printf("veuillez saisir la valeur du deuxieme nombre \n");
    scanf("%f", &y);
    printf("veuillez saisir la valeur du troisieme nombre \n");
    scanf("%f", &z);

    // le calcul de la somme :
    s = x*2 + y*3 + z*5;
    // le calcul de moyenne :
    m = s / 10;
    // L'affichage de résultat :
    printf("la moyenne est : %.2f", m);
    return 0;
}
