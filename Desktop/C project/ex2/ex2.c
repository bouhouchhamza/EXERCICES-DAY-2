#include <stdio.h>
#include <stdlib.h>

int main()
{
    char car ;
    printf("veuiller entrer le caractère :");
    scanf(" %c",&car);

    switch(car){
       case 'a':
       case 'A':
       case 'e':
       case 'E':
       case 'i':
       case 'I':
       case 'o':
       case 'O':
       case 'u':
       case 'U':
           printf("'%c' est une voyelle.\n", car);
           break;

       default :
        printf("'%c' n'est pas une voyelle.\n",car);
 }
    return 0;
}
