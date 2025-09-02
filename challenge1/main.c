#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main()
{
    // Déclaration de variables
   char nom[50], prenom[50], sexe[50], email[50];
   int age;

   // le nom :
   printf("veuillez saisir votre nom :\n");
   scanf("%s", &nom);

   // le prenom
   printf("veuillez saisir votre prenom :\n");
   scanf("%s", &prenom);

   // l email
   printf("veuillez saisir votre email :\n");
   scanf("%s", &email);

   // le sexe
   printf("veuillez saisir votre sexe :\n");
   scanf("%s", &sexe);

   // l age :
   printf("veuillez saisir votre age :\n");
   scanf("%d", &age);

   printf("votre nom est : %s\n", nom);
   printf("votre prenom est : %s\n", prenom);
   printf("votre email est : %s\n", email);
   printf("votre sexe est : %s\n", sexe);
   printf("votre age est : %d\n", age);
    return 0;
}
