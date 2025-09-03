#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main() {
    // Déclaration des variables :
    float a, b, c;
    float produit, moyenne_g;

    // Récupération des valeurs de a, b et c
    printf("veuillez entrer la valeur de a : ");
    scanf("%f", &a);
    printf("veuillez entrer la valeur de b : ");
    scanf("%f", &b);
    printf("veuillez entrer la valeur de c : ");
    scanf("%f", &c);
    // le calcul du produit
    produit = a * b * c;

    // le calcul de moyenne géométrique :
     moyenne_g = cbrt(produit);

    // L'affichage de résultat :
    printf("la Moyenne geometrique est : = %.4f\n", produit, moyenne_g);

    return 0;
}
