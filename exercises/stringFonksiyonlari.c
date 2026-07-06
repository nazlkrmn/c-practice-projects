#include<stdio.h>
#include<string.h>

//String fonksiyonlarıyla birleştirme,kopyalama,karşılaştırma

int main()
{
    char metin1[]="Merhaba ";
    char metin2[]="Dunya!";
    char metin3[20];

    //metin2'yi metin1'in ucuna ekle,birleştir(sonuç metin1'de depolanır)
    strcat(metin1,metin2);

    //metin1'i yazdır
    printf("%s\n",metin1);

    //metin1'in içeriğini metin3'e kopyala
    strcpy(metin3,metin1);
    
    //metin3'ü yazdır
    printf("%s\n",metin3);

    //karşılaştırma işlemleri
    printf("%d\n",strcmp(metin1,metin3));  //0 dönücek(eşit oldukları eşit)
    printf("%d\n",strcmp(metin1,metin2));  //pozitif dönücek(eşit değil ve metin1 2'den daha uzun)
    printf("%d\n",strcmp(metin2,metin1));  //negatif dönücek (eşit değil ve metin2 1'den daha kısa )
    return 0;
}