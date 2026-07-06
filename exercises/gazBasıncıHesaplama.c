#include<stdio.h>
#include<stdlib.h>

/*kaptaki gaz basincini hesaplayan program
    basınc=(mol sayisi*Rsabiti*sicaklik)/hacim */
int main()
{
    float pressure,constantR;
    int mol,volume,heat;
    constantR=0.82;
    printf("kabin hacmini girin:");
    scanf("%d",&volume);
    printf("kabin sicakligini girin:");
    scanf("%d",&heat);
    printf("kaptaki mol sayisini girin:");
    scanf("%d",&mol);
    pressure=(mol*constantR*heat)/volume;
    printf("%d hacimli kaptaki gaz basinci:%f\n\n",volume,pressure);
    return 0;
}