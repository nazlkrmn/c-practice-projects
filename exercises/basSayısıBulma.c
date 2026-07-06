#include<stdio.h>
#include<stdlib.h>

/*Girilen sayının basamak sayısını bulma*/

int main()
{
    int sayi,bas=1;
    
    printf("pozitif bir sayi girin:");
    scanf("%d",&sayi);

    if(sayi<=9){
        printf("%d -> 1 basamakli sayidir.",sayi);
    }
    else{
        while(sayi>9){
            sayi=sayi/10;
            bas++;
        }
        printf("%d -> %d basamakli sayidir.",sayi,bas);
    }
    return 0;
}