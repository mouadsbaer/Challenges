#include <stdio.h>
#include <stdlib.h>

int main()
{
    float vitesse_kh, vitesse_ms;

    printf("veuillez saisir la vitesse en kilometres/heures :\n");
    scanf("%f", &vitesse_kh);

    vitesse_ms = vitesse_kh * 0.27778;

    printf("la vitesse en metres/secondes est %f", vitesse_ms);
    return 0;
}
