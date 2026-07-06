#include<stdio.h>

//girilen para miktarı ve güncel döviz kuruna göre ilgili para birimindeki değerini hesaplayan program

int main()
{
    float para;
    double dolaralis,dolarsatis,euroalis,eurosatis;
    printf("Para miktarinizi giriniz:");
    scanf("%f",&para);
    printf("\nBIRDEN COK DOVIZ TURU ICIN TOPLAM TUTAR NE KADAR HESAPLAMA\n");
    dolaralis=para*39,6155;
    dolarsatis=para*39,6706;
    euroalis=para*45,6764;
    eurosatis=para*45,7795;

    printf("Doviz\t\t Miktar\t\t Alis\t\t Satis\n");
    printf("ABD Dolari\t %f\t %lf\t %lf\n",para,dolaralis,dolarsatis);
    printf("Euro\t    \t %f\t %lf\t %lf\n",para,euroalis,eurosatis);
}
