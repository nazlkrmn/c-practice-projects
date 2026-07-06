#include<stdio.h>
#include<stdlib.h>
//dikdörtgen alanı hesaplama
/*
int main()
{
    int a,b,alan;
    printf("dikdortgenin dik iki kenar uzunluklarini giriniz:");
    scanf("%d%d",&a,&b);
    alan=a*b;
    printf("alan:%d\n",alan);
    return 0;
}*/

//bi dersten alınan en iyi notu bulma
/*
int main()
{
    int ogrenci,not,x=1,skor=0;
    printf("toplam ogrenci sayisini giriniz:");
    scanf("%d",&ogrenci);
    while(x<=ogrenci)
    {
        printf("%d. ogrencinin notunu giriniz:",x);
        scanf("%d",&not);
        if(not>=skor)
         skor=not;
        x++;
    }
    printf("alinan en iyi not:%d",skor);
    return 0;
}*/


/*10.000 TL'yi yıllık %10 oran ile 5 yıllığına faize yatırdığımıza 5 yıl boyunca 
her yıl sonunda elde edilecek parayı ekranda görüntüleyen uygulama yazın.*/
/*
int main()
{
    int yil=1;
    float para,anapara;
    printf("Anaparaniniz toplam tutarini giriniz:");
    scanf("%f",&anapara);
    para=anapara;

    while(yil<=5)
    {
        para=para+para*0.1;
        printf("%d. yil sonunda toplam anapara: %.2f TL\n",yil,para);
        yil++;
    }
    return 0;
}*/


//SMİTH SAYISI BULAN PROGRAM
int main()
{
    int sayi,sayirakamtop=0,asalrakamtop=0,kalan=0;
    printf("Sayiyi giriniz:");
    scanf("%d",&sayi);

    //sayinin rakamları toplamını bul
    while(sayi>10)
    {
        sayirakamtop+=sayi%10;
        sayi/=10;
    }
    sayirakamtop+=sayi;
    
    //sayinin asal çarpanlarının rakamları toplamını bul
    for(int i=3; i<=sayi/2; i++)
    {
        if(sayi%2==0)
          asalrakamtop+=2;
        if(sayi%i!=0) 
        {
            while(i>=10)
            {
                int bas=0;
                bas=i%10;
                asalrakamtop+=bas;
                i=(i-bas)/10;
            }
            asalrakamtop+=i;
        }
         
    }
    printf("%d",asalrakamtop);

    return 0;
}
