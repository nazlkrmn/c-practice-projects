#include<stdio.h>
#include<stdlib.h>

/* Bir üçgen açılarını girdi olarak alan ve bu üçgenin eşkenar,ikizkenar veya çeşitkenar üçgen olup olmadığını
belirleyen program.
NOT:Üçgenin tüm açıları 60 ise eşkenar,iki açısı birbirine eşit ise ikizkenar,diğer durumlarda ise 
çeşitkenar üçgendir.*/

int main()
{
    int aci1,aci2,aci3;
    printf("Ucgenin acilarini giriniz:");
    scanf("%d %d %d",&aci1,&aci2,&aci3);

    if(aci1+aci2+aci3!=180){
        printf("Girdiginiz acilarla bir ucgen olusamaz\n");
    }
    else{
        if(aci1==60 && aci2==60 && aci3==60){
            printf("Eskenar ucgendir\n");
        }
        else if(aci1==aci2 || aci1==aci3 || aci2==aci3){
            printf("Ikizkenar ucgendir\n");
        }
        else{
            printf("Cesitkenar ucgendir\n");
        }
    }
    return 0;
}