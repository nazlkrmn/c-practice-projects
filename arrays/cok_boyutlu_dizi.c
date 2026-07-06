#include<stdio.h>
#include<string.h>

//3 ÖĞRENCİNİN TABLOSUNDAKİ 3 ADET NOTUN GİRİLMESİ İÇİN ÇOK BOYUTLU DİZİ OLUŞTUR

int main()
{
    char ogr_tab[4][4][20]={   //DİZİYİ CHAR OLARAK TUTTUĞUM İÇİN HER BİR HÜCREDEKİ MAX KARAKTER SAYISI 20 OLMALI
        {"","1.SINAV NOTU","2.SINAV NOTU","3.SINAV NOTU"},
        {"1.OGRENCI",  "", "", ""},
        {"2.OGRENCI",  "", "", ""},
        {"3.OGRENCI",  "", "", ""}
    };
    int i,j;

    //öğr. notları gir
    for( i=1; i<4; i++ )
    {
        for( j=1; j<4; j++ )
        {
            int not;
            printf("%d Nolu Ogrencinin ",(i));
            printf("%d. Sinavi:",(j));
            scanf("%d",&not);

            sprintf(ogr_tab[i][j], "%d" ,not);//SAYIYI STRİNG'E ÇEVİREREK TABLOYA YAZ
        }
    }


    //tabloyu yazdır

    for( i=0; i<4; i++)
    {
        for( j=0; j<4; j++)
        {
            printf("%-9s\t",ogr_tab[i][j]);
        }
        printf("\n");
    }


}
