#include<stdio.h>

/* Satranç tahtasının 64 karesinin ilk karesine 1 tane diğerlerine bir öncekinin 2 katı olacak şekilde buğday
konulacak.İşlem bittiğindeki toplam buğday sayısını bulunuz.
1 2 4 8 16 32 64 128 256 512 ...
*/ 
int main()
{
    int i;
    double wheat,sumWheat;
    wheat=1;
    sumWheat=0;

    for(i=1; i<=64; i++){
        printf("%d. kare icine koyulacak bugday sayisi:%20.0f\n",i,wheat);
        sumWheat+=wheat;
        wheat*=2;
    }
    printf("\n Toplam bugday sayisi:%20.0f\n",sumWheat);
    return 0;
}