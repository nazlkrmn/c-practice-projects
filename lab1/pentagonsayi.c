#include<stdio.h>
#include<stdlib.h>

/*Pentagon sayi:  n=n*(3n-1)/2 formülüdür.100'den küçük pentagon sayilarini ekrana yazdır*/

int main()
{
    int n,x;

    for(n=0; n<100;n++){
        x=n*(3*n-1)/2;
        if(x<100)
         printf("%d pentagon sayisidir\n",x);
    }
    return 0;
}