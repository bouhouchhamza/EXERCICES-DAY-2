#include <stdio.h>
#include <stdlib.h>

int main()
{
  int annee , choix ;
  printf("veuiller entrer nombre des annee : \n");
  scanf("%d",&annee);

  printf("1. convertir en mois:\n");
  printf("2. convertir en jours:\n");
  printf("3. convertir en heures:\n");
  printf("4. convertir en Minutes:\n");
  printf("5. convertir en Secondes:\n");
  scanf("%d",&choix);


  switch(choix){
  case 1:
    printf("%d annee = %d  mois \n",annee,annee*12);
    break;
  case 2:
    printf("%d annee = %d  jours \n",annee,annee*365);
    break;
  case 3:
     printf("%d annee = %d  heurs \n",annee,annee*365*24);
     break;
  case 4:
     printf("%d annee = %d  Munites \n",annee,annee*365*24*60);
     break;
  case 5:
    printf("%d annee = %d  secondes \n",annee,annee*365*24*60*60);
    break;
  default:
    printf("la valeur qui vous entree est invalide.");














  }


    return 0;
}
