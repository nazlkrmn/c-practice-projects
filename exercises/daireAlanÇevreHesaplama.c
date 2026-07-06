#include<stdio.h>
#include<stdlib.h>

int main()
{
    /*dairenin cevresini ve alanını bulan program*/
    float r,cevre,alan;
    const float PI=3.1415;

    printf("dairenin yaricapini girin:");
    scanf("%f",&r);
    cevre=2*PI*r;
    alan=PI*r*r;

    printf("dairenin alani:%f\n",alan);
    printf("dairenin cevresi:%f\n",cevre);

    return 0;
}