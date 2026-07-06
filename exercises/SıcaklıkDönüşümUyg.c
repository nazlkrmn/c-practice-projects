#include<stdio.h>
#include<stdlib.h>

int celtofah();
int fahtocel();

int main()
{
    char choose;
    int number;
    printf("Fahrenheit -> Celcius icin: a\n");
    printf("Celcius -> Fahrenheit icin: b\n");
    printf("Secimini yap:\n");
    scanf("%c",&choose);
    switch(choose){
        case 'a':printf("Fahrenheit degerini giriniz:");
                 scanf("%d",&number);
                 printf("Celcius degeri:%d\n",fahtocel(number));
        case 'b':printf("Celcius degerini giriniz:");
                 scanf("%d",&number);
                 printf("Fahrenheit degeri:%d\n",celtofah(number));        
    }
    return 0;
}

int celtofah(int number){
    return (number*9/5)+32;
}
int fahtocel(int number){
    return ((number-32)*5/9);
}

