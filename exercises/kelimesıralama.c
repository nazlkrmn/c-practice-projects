#include<stdio.h>
#include<string.h>
//GİRİLEN KELİMELERİ ALFABETİK SIRALAMAYA GÖRE SIRALAYINIZ

//char kelime [][]  birden fazla kelime tutan dizi görevi görüyor

int main()
{
    int n,i;      //n=eleman sayısı
    char kelime[100][50];  //100 kelime, her biri en fazla 49 harften oluşmalı !!!
    printf("Girilecek kelime sayisini giriniz:");
    scanf("%d",&n);
    printf("Kelimeleri giriniz:\n");
    for(i=0; i<n; i++)
    {
        printf("%d. kelime:",i+1);
        scanf("%s",kelime[i]);
    }

    //alfabetik sıralama (bubble sort)
    int j;
    char temp[50]; // tek kelime saklayacak sadece harf sayısını gir(50)
    for( i=0;  i<n-1;  i++ )
    {
        for(j=i+1;  j<n;  j++)
        {
            if(strcmp(kelime[i],kelime[j]) > 0)  //eşit mi değil mi ;eşitse 0 döner
            {
                strcpy(temp,kelime[i]);
                strcpy(kelime[i],kelime[j]);
                strcpy(kelime[j],temp);
            }
        }
    }

    //sonuçları yazdır
    printf("\nAlfabetik siraya gore kelimeler:\n");
    for(i=0; i<n; i++)
    printf("%s\n",kelime[i]);

    return 0;
}