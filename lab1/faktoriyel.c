#include<stdio.h>
#include<stdlib.h>
/*faktöriyel al*/

int main()
{
    int number,i,faktor=1;
    printf("Faktoriyelini almak istediginiz sayiyi giriniz:");
    scanf("%d",&number);

    for(i=1; i<=number; i++){
        faktor*=i;
    }
    printf("%d!=%d",number,faktor);
    return 0;
}