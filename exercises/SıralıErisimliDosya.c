#include<stdio.h>
 

//SIRALI ERİŞİMLİ DOSYA OLUŞTURMA
/*
int main(void)
{
    int hesapNo;
    char ad[20];
    double bakiye;

    FILE *mfPtr; //musteri.dat dosyasi işaretçisi
    if((mfPtr = fopen("musteri.dat","w"))==NULL)
        printf("Dosya acilamadi!\n");
    else
    {
        printf("Hesap no,isim ve bakiye gir:\n");
        printf("Veri girisini bitirmek icin EOF gir:\n");  //EOF=CTRL+z
        printf("-> ");
        scanf("%d%s%lf",&hesapNo,ad,&bakiye);

        while(!feof(stdin))      //stdin:klavyeden veri okur
        {
            fprintf(mfPtr,"%d   %s  %.2f\n",hesapNo,ad,bakiye);
            printf("-> ");
            scanf("%d%s%lf",&hesapNo,ad,&bakiye);
        }
        fclose(mfPtr);
    }    
}*/


//SIRALI ERİŞİMLİ DOSYADAN OKUMA
int main(void)
{
    int hesapNo;
    char ad[20];
    double bakiye;

    FILE *mfPtr;      //musteri.dat dosyası işaretçisi
    if((mfPtr = fopen("musteri.dat","r"))== NULL)
        printf("Dosya acilamadi\n");
    else
    {
        printf("%-10s  %5s  %11s\n","HesapNo","Ad","Bakiye");
        fscanf(mfPtr,"%d%s%lf", &hesapNo, ad, &bakiye);

        while(!feof(mfPtr))
        {
            printf("%-10d  %3s  %9.2f\n",hesapNo,ad,bakiye);
            fscanf(mfPtr,"%d%s%lf", &hesapNo, ad, &bakiye);
            printf("\n");
        }
        fclose(mfPtr);
    }    
}