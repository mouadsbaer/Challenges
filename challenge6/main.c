#include <stdio.h>
#include <stdlib.h>

int main()
{
    float x, y;
    char op;

    printf("veuillez saisir la valeur du premier nombre :\n");
    scanf("%f", x);
    printf("veuillez saisir la valeur du deuxieme nombre :\n");
    scanf("%f", y);
    printf("choisissez un opérateur + , - , * , /");
    scanf("%c", &op);
    switch('op'){
        case '+' : printf("%f + %f = %.2f", x,y,x+y);
            break;
        case '-' : printf("%f - %f = %.2f", x,y, x-y);
            break;
        case '*' : printf("%f * %f = %.2f", x,y, x*y);
            break;
        case '/' :
            if(y == 0){
                printf("le nombre est null");
                break;}
            else if(y<0){
                printf("le nombre est negatif");
                break;}
            else{
                printf("%f / %f = %.2f", x,y, x/y);
                break;
            }
    }
    return 0;
}
