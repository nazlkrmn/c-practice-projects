#include<stdio.h>
#include<stdlib.h>

/*Daire alan hesaplama     alan=pi*r*r*/
int main()
{
    float area,r;
    const float PI=3.1415;
    printf("dairenin yaricapini girin:");
    scanf("%f",&r);
    area=PI*r*r;
    printf("Dairenin alani:%.2f",area);
    return 0;

}