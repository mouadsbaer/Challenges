#include <stdio.h>
#include <stdlib.h>

int main()
{
    float r, volume;
    const float M_PI = 3.14;

    printf("veuillez saisir la valeur de r :\n");
    scanf("%f", &r);
    volume = (4/3) * M_PI * r * r*r;

    printf("le volume de sphere est :%.2f", volume);

    return 0;
}
