#include <stdio.h>
#include <stdlib.h>

int main()
{
    float distance_k;
    float distance_y;

    printf("veuillez saisir la distance en kilomètres :\n");
    scanf("%f", &distance_k);

    distance_y = distance_k * 1093.61;

    printf("la distance en yards est : %.2f", distance_y);
    return 0;
}
