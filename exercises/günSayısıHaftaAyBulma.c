#include<stdio.h>

//GİRİLEN GÜN SAYISININ KAÇ HAFTA VE KAÇ AY OLDUĞUNU HESAPLAYAN PROGRAM

int main()
{
    int gun,ay=0,hafta=0;
    printf("gun sayisini giriniz:");
    scanf("%d",&gun);
    ay=gun/30;
    hafta=gun/7;
    printf("hafta sayisi:%d\n",hafta);
    printf("ay sayisi:%d\n",ay);
}
