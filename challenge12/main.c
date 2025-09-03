#include <stdio.h>
#include <stdlib.h>

int main() {
    int n;

    printf("Entrez un nombre à 4 chiffres : ");
    scanf("%d", &n);

    // Vérifier que le nombre contient quatre chiffre exactement :
    if (n < 1000 || n > 9999) {
        printf("Nombre invalide !\n");
        return 1;
    }

    // l'inversion de nombre en utilisant le reste de la division entière :
    int inverse = (n % 10) * 1000 + ((n / 10) % 10) * 100 + ((n / 100) % 10) * 10 + (n / 1000);

    printf("%d ===> %d\n", n, inverse);

    return 0;
}
