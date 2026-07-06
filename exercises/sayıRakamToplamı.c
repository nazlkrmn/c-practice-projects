#include<stdio.h>
#include<stdlib.h>

/*Basamak sayısı belli olmayan sayının rakamları toplamını bulmak*/

int main()
{
    int sayi,top=0,kalan;

    printf("Pozitif bir sayi girin:");
    scanf("%d",&sayi);

    if(sayi<=9){
        top+=sayi;
        printf("rakamlar toplami:%d",top);
    }
    else{
        while(sayi>9){
            kalan=sayi%10;
            top+=kalan;
            sayi=(sayi-kalan)/10;
        }
        top+=sayi;
        printf("rakamlar toplami:%d",top);
    }
    return 0;
}