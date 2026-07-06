#include<stdio.h>
#include<stdlib.h>

/*Palindrom sayı olup olmadığını bul  | palindromik sayı:Her iki taraftan da okunduğu zaman aynı sayının oluşması ->2,3,4,4004,151,676...*/

int main()
{
    int sayi,ters=0,rem,temp;
    printf("Bir sayi giriniz:");
    scanf("%d",&sayi);

    temp=sayi;
    while(temp>0){
        rem=temp%10;
        ters=(ters*10)+rem;
        temp=temp/10;
    }
    if(ters==sayi)
    printf("Palindromdur.");
    else
    printf("Palindrom degildir.");
    return 0;
}