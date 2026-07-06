#include <stdio.h>
#include <stdlib.h>

int main ()
{
    int number,i,faktor;
    number=0;
    i=1;
    faktor=1;

    printf("Faktoriyelini almak istediginiz sayiyi girin:");
    scanf("%d",&number);

    while(i<=number){
        faktor*=i;
        i++;
    }
    printf("%d!=%d\n",number,faktor);
    return 0;
}