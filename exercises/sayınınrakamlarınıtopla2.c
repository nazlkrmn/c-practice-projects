#include<stdio.h>

int main()
{
    int bolum,kalan,sayi,top=0;
    printf("sayiyi giriniz:");
    scanf("%d",&sayi);

    while(sayi>10)
    {
        bolum=sayi/10;
        kalan=sayi%10;
        top+=kalan;
        sayi=bolum;
    }
    top+=sayi;
    printf("girdiginiz sayinin rakamlari toplami:%d\n",top);
    return 0;
}