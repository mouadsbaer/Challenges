#include <stdio.h>
#include <stdlib.h>

int main()
{
    float langeur , largeur, surface;

    printf("veuillez saisir la langeur :\n");
    scanf("%f", &langeur);
    printf("veuillez saisir la largeur :\n");
    scanf("%f", &largeur);

    surface = langeur * largeur;

    printf("la surface est %.2f", surface);
    return 0;
}
