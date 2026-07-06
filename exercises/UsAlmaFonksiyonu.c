#include<stdio.h>
#include<stdlib.h>

float usalma(float x,int y);   //x:taban, y:üs

int main()
{
    float taban=0,sonuc=0;
    int us=0;
    printf("us ve taban degerlerini giriniz:");
    scanf("%d %f",&us,&taban);
    sonuc=usalma(taban,us);
    printf("result is %.2f",sonuc);
    return 0;
}

float usalma(float x,int y){
    float sonuc=1;
    int i;

    if(y<0){
        for(i=0; i<-y; i++){
            sonuc*=(1/x);
        }
    }
    else{
        for(i=0; i<y; i++){
            sonuc*=x;
        }

    }
    return sonuc;
}