#include<stdio.h>
#include<stdlib.h>

//TBMM'de toplantı yeter sayısının sağlanıp sağlanmadığını kontrol eden program

int main()
{
    int partiA,partiB,partiC,mevcutmilletvekili;
    const int topmilletvekili=600;

    printf("Meclisteki partilerin milletvekili sayilarini giriniz:");
    scanf("%d %d %d",&partiA,&partiB,&partiC);

    mevcutmilletvekili=partiA+partiB+partiC;
    if(mevcutmilletvekili<200)
    {
        printf("Gerekli toplanti yeter sayisi bulunamadigindan toplantiya ara verildi.\n");
        printf("Toplanti yeter sayisi 200'dur.\n");
    }
    else
    {
        printf("Meclis toplantiya hazir!\n");
    }
    return 0;
}