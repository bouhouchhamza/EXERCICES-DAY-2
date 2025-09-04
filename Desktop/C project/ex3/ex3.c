#include <stdio.h>
#include <stdlib.h>

int main()
{
    int num1 , num2 , resul ;
    printf("veuiller entrer la valeur de num1:");
    scanf("%d",&num1);

    printf("veuiller entrer la valeur de num2:");
    scanf("%d",&num2);
    if(num1 == num2){
        resul = (num1+num2)*3;
        printf("resultat est : %d \n",resul);
        }

    else{
        resul = num1 + num2 ;
        printf("resultat est : %d \n", resul);
}

    return 0;
}
