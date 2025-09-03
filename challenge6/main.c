#include <stdio.h>
#include <stdlib.h>

int main() {
    float n1, n2;
    char operation;

    printf("Entrez le premier nombre : ");
    scanf("%f", &n1);

    printf("Entrez le deuxième nombre : ");
    scanf("%f", &n2);

    // Saisie de l'opération
    printf("\nChoisissez une opération :\n");
    printf("+ pour Addition\n");
    printf("- pour Soustraction\n");
    printf("* pour Multiplication\n");
    printf("/ pour Division\n");
    printf("Votre choix : ");
    scanf(" %c", &operation);

    printf("\n===========================\n");

    // Switch pour gérer les différents cas
    switch(operation) {
        case '+':
            printf("Addition : %.2f + %.2f = %.2f\n", n1, n2, n1 + n2);
            break;

        case '-':
            printf("Soustraction : %.2f - %.2f = %.2f\n", n1, n2, n1 - n2);
            break;

        case '*':
            printf("Multiplication : %.2f * %.2f = %.2f\n", n1, n2, n1 * n2);
            break;

        case '/':

            if (n2 != 0) {
                printf("Division : %.2f / %.2f = %.2f\n", n1, n2, n1 / n2);
            } else {
                // traitement de cas tant que le diviseur est null :
                printf("Division : ERREUR - Division par zéro !\n");
            }
            break;

        default:
            printf("Opération non reconnue !\n");
            printf("Veuillez choisir parmi : +, -, *, /\n");
            break;
    }

    printf("===========================\n");
    return 0;
}
