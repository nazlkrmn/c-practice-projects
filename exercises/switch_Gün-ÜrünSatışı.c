#include<stdio.h>
#include<stdlib.h>
/* gün-satılan ürün sayısı
   pzt-2
   salı-5
   çrş-7
   prş-10
   cuma-15
   cmt-19
   paz-25
*/
int main()
{
    int urunsayisi,gun;
    char*gunismi;
    urunsayisi=0;
    gun=0;

    printf("Gun sayisini giriniz(1-7):");
    scanf("%d",&gun);

    switch(gun){
        case 7:urunsayisi+=25;
            if(gun==7){gunismi="pazar";}
        case 6:urunsayisi+=19;
            if(gun==6){gunismi="cumartesi";}
        case 5:urunsayisi+=15;
            if(gun==5){gunismi="cuma";}
        case 4:urunsayisi+=10;
            if(gun==4){gunismi="persembe";}
        case 3:urunsayisi+=7;
            if(gun==3){gunismi="carsamba";}
        case 2:urunsayisi+=5;
            if(gun==2){gunismi="sali";}
        case 1:urunsayisi+=2;
            if(gun==1){gunismi="pazartesi";} 
    }
    printf("%s gunu sonunda toplam %d urun satisi yapildi\n\n",gunismi,urunsayisi);
    return 0;
}