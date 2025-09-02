#include <stdio.h>
#include <stdlib.h>

int main()
{
    float degree_c;
    float degeree_k;

    printf("veuillez saisir la tempairature en degrees cilicius :\n");
    scanf("%f", &degree_c);

    degeree_k = degree_c + 273.15;

    printf("la tempairature en kelvin est : %.2f", degeree_k);
    return 0;
}
