#include <stdio.h>
#include <stdlib.h>

int main()
{
    // Déclaration de variables :
    float langeur , largeur, surface;

    // Récupération de variables :
    printf("veuillez saisir la langeur :\n");
    scanf("%f", &langeur);
    printf("veuillez saisir la largeur :\n");
    scanf("%f", &largeur);

    // clacul de surface
    surface = langeur * largeur;

    // L'affichage de résultat :
    printf("la surface est %.2f", surface);

    return 0;
}
