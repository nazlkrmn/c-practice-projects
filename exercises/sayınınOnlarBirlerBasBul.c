#include<stdio.h>
#include<stdlib.h>

int main()
{
    int sayi,onlar,birler;
    printf("sayiyi girin:");
    scanf("%d",&sayi);
    birler=sayi%10;
    onlar=(sayi%100)/10;
    printf("sayinin onlar basamagi:%d\n",onlar);
    printf("sayinin birler basamagi:%d\n",birler);
    return 0;
}