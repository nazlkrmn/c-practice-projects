#include <stdio.h>
#include <stdlib.h>

/* Bir gsm operatörü 4 dk kadar konuşma ücretini 0.30 tl olarak belirlenmiştir.Ancak konuşma süresi 4 dakikayı aşarsa
bundan sonraki her dakika için ek olarak 0.07tl olmaktadır.Telefon görüşmenin süresini dakika cinsinden girdi olarak
alan ve konuşma ücretini hesaplayan program*/

int main()
{
    int sure;
    float ucret;
    printf("Telefon konusma suresini girin:");
    scanf("%d",&sure);

    if(sure<=4){
        ucret=0.30;
    }
    else{
        ucret=0.30 + (sure-4)*0.07;
    }
    printf("%d dakikalik telefon konusmasi icin odeyeceginiz ucret:%.2f TL\n",sure,ucret);
    return 0;
}