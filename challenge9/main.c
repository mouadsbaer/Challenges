#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main()
{
    float x1, y2, z3;
    float y1, y2, y3;
    float distance;

    printf("veuillez saisir l'entree x1 :\n");
    scanf("%f", &x1);
    printf("veuillez saisir l'entree y1 :\n");
    scanf("%f", &y1);
    printf("veuillez saisir l'entree z1 :\n");
    scanf("%f", &z1);

    printf("veuillez saisir l'entree x2 :\n");
    scanf("%f", &x2);
    printf("veuillez saisir l'entree y2 :\n");
    scanf("%f", &y2);
    printf("veuillez saisir l'entree z2 :\n");
    scanf("%f", &z2);

    distance = sqrt(pow((x2-x1), 2) + pow((y2-y1), 2) + pow((z2-z1)));
    return 0;
}
