#include<stdio.h>
#include<stdlib.h>

/* 1 + x + x^2/2! + x^3/3! +...*/

int main()
{
    int x,n,i;
    printf("Bir x degeri girin:");
    scanf("%d",&x);

    printf("Dizi hangi n degerine kadar devam etsin:");
    scanf("%d",&n);
    
    printf("1 + %d",x);

    for(i=2; i<=n; i++){
        printf("+ %d^%d/%d! ",x,i,i);
    }
    return 0;
}