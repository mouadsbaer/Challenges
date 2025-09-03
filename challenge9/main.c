#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main()
{
    // Déclaration de variables :
    float x1, y2, z3;
    float y1, y2, y3;
    float distance;

    // Récupération des valeurs de premier point :
    printf("veuillez saisir l'entree x1 :\n");
    scanf("%f", &x1);
    printf("veuillez saisir l'entree y1 :\n");
    scanf("%f", &y1);
    printf("veuillez saisir l'entree z1 :\n");
    scanf("%f", &z1);

    // Récupération des valeurs de deuxieme point :
    printf("veuillez saisir l'entree x2 :\n");
    scanf("%f", &x2);
    printf("veuillez saisir l'entree y2 :\n");
    scanf("%f", &y2);
    printf("veuillez saisir l'entree z2 :\n");
    scanf("%f", &z2);

    // Le calcul de la distance :
    distance = sqrt(pow((x2-x1), 2) + pow((y2-y1), 2) + pow((z2-z1)));

    // L'affichage de résultat :
    printf("la distance entre les deux points est %.4f", distance);
    return 0;
}
