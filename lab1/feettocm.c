#include<stdio.h>
#include<stdlib.h>

/*Feet cinsinden alınan uzunluğu cm'ye dönüştürme*/
int main()
{
    float feet,cm;
    printf("Feet degerini girin:");
    scanf("%f",&feet);
    cm=30.48*feet;
    printf("cm:%.2f",cm);
    return 0;
}