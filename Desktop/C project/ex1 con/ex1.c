#include <stdio.h>
#include <stdlib.h>

int main()
{
    int num ;
    printf("veuiller enter un nombre: ");
    scanf("%d",&num);
    if(num%2==0){
            printf("%d est un num pair:\n",num);
            }
    else{
        printf("%d est un num impair.\n",num);
     }
    return 0;
}
