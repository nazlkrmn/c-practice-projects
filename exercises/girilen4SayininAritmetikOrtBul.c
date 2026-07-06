#include<stdio.h>
#include<stdlib.h>

int main()
{
    float a,b,c,d,average;
    printf("4 adet pozitif sayi girin:");
    scanf("%f %f %f %f",&a ,&b ,&c ,&d);
    average=(a+b+c+d)/4;
    printf("aritmetik ort:%.2f\n",average);
    return 0;
}