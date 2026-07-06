#include<stdio.h>
#include<stdlib.h>
//İÇ İÇE STRUCT KULLANIMI
struct adayBilgisi{
    char* name;
    char* lastname;
    int age;
    int note;
    float average;
};
struct mulakat{
    char* mulakatYapanKisi;
    char* mulakatTarihi;
    struct adayBilgisi aday;   //iç içe struct
    int mulakatNotu;
};
void main()
{
    struct mulakat x;
    x.mulakatYapanKisi="Serkan Keskin";
    x.mulakatTarihi="25.03.2025";
    x.mulakatNotu=89;

    x.aday.name="Nazlican";
    x.aday.lastname="Kirman";
    x.aday.age=22;
    x.aday.note=94;
    x.aday.average=3.57;

    printf("\nMulakati Yapan Kisi:%s\n",x.mulakatYapanKisi);
    printf("Mulakat Tarihi:%s\n",x.mulakatTarihi);
    printf("Mulakat Notu:%d\n\n",x.mulakatNotu);

    printf("ADAY BILGILERI\n");
    printf("Aday Adi:%s\n",x.aday.name);
    printf("Aday Soyadi:%s\n",x.aday.lastname);
    printf("Aday Yas:%d\n",x.aday.age);
    printf("Aday Sinav Notu:%d\n",x.aday.note);
    printf("Aday Lisans Ortalamasi:%.2f\n",x.aday.average);
}
