#include <stdio.h>
#include <stdlib.h>

int main()
{
    double t;

    printf("veuillez entrer la tempairature de l'eau :\n");
    scanf("%f", t);

    if(t<0)
        printf("l'eau est glace");
    else if(t>=0 && t<100)
        printf("l'eau est liquide");
    else
        printf("l'eau est vapeur");

    return 0;
}
