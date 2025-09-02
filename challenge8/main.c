#include <stdio.h>
#include <stdlib.h>

int main()
{
    #include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main() {
    double a, b, c;
    double produit, moyenne_g;

    printf("veuillez entrer la valeur de a : ");
    scanf("%f", &a);

    printf("veuillez entrer la valeur de b : ");
    scanf("%f", &b);

    printf("veuillez entrer la valeur de c : ");
    scanf("%f", &c);

    produit = a * b * c;

     moyenne_g = cbrt(produit);

    printf("Moyenne géométrique = ∛(%.2f) = %.4f\n", produit, moyenne_g);

    return 0;
}
    return 0;
}
