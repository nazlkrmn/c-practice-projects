#include<stdio.h>
#include<stdlib.h>

int main()
{
    /*girilen sayinin rakamlarını toplayan program*/
    int sayi,bolum,kalan,top;
    top=0;
    printf("4 basamakli bir sayi giriniz:");
    scanf("%d",&sayi);
    //1.bas. bul
    bolum=sayi/1000;
    top+=bolum;
    kalan=sayi%1000;
    //2.bas. bul
    bolum=kalan/100;
    top+=bolum;
    kalan=kalan%100;
    //3.bas. bul
    bolum=kalan/10;
    top+=bolum;
    kalan=kalan%10;
    //4.bas. bul
    top+=kalan;
    printf("girdiginiz sayinin rakamlari toplami:%d\n",top);
    return 0;
}