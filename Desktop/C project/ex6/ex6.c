#include <stdio.h>
#include <stdlib.h>

int main()
{
   int num ;
   printf("veuiller entrer le nombre qui vous pouver classifie :");
   scanf("%d",&num);
   if(num>0){
        printf("le nombre qui vous entrer est : positif");
        }
   else if(num<0){
        printf("le nombre qui vous entrer est : négtive");
   }
   else{
        printf("le nombre qui vous entrer est : null");
   }

    return 0;
}
