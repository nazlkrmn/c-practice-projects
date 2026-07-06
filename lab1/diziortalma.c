#include<stdio.h>
#include<stdlib.h>

/*8 tane sayının ortalamasını alan program*/

int main()
{
    int dizi[8],i,top=0;
    float ort=0;

    for(i=0; i<8 ;i++){
        printf("sayi giriniz:");
        scanf("%d",&dizi[i]);
        top+=dizi[i];
    }   
    ort=top/i;
    printf("ort=%f",ort);
    return 0;
}