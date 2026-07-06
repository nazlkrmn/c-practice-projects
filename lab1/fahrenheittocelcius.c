#include<stdio.h>
#include<stdlib.h>

/*Girilen fahrenheit değerini celcius değerine çevir*/
int main()
{
    float value,celcius;
    printf("Fahrenheit degerini giriniz:");
    scanf("%f",&value);
    celcius=(value-32)*5/9;
    printf("Celcius degeri:%.3f",celcius);
    return 0;

}