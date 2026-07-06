#include<stdio.h>
#include<stdlib.h>

/* Bir sıcaklığın donma noktasının altında mı yoksa üstünde mi olduğunu ekrana yazdır | donma noktası 0 kabul et*/
int main()
{
    int deger;
    printf("Sicaklik degeri girin:");
    scanf("%d",&deger);
    if(deger<0){
        printf("%d sicaklik donma noktasinin altindadir",deger);
    }
    else{
        printf("%d sicaklik donma noktasinin ustundedir",deger);
    }
    return 0;

}