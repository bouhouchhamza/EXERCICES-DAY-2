#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main()
{
float delta , a , b , c ;
printf("veuiller entre la valeur de A :");
scanf("%f",&a);
printf("veuiller entre la valeur de B :");
scanf("%f",&b);
printf("veuiller entre la valeur de C :");
scanf("%f",&c);
delta = pow(b,2) - 4 * a * c;
if(delta>0){
        printf("le resultat est deux solutions réelles ditinactes.");

        }
else if(delta==0){
        printf("le resultat est une solution double");
 }
 else
        printf("le resultat est pas de solution réelle");



    return 0;
}
