#include <stdio.h>
#include <stdlib.h>
 /* Bir elektrik dagitim şirketinde verdikleri internet karsılıgında musterilerinden aylik olarak
 harcanan toplam kilowatt miktarinca ve belirli bir abonelik ücreti talep etmektedir.Birim kilowatt 
 saat ücreti ve abonelik ücreti her ay aylık enflasyon oranında artmaktadır.Buna göre müsterinin 
 bir aya ait ödeyeceği elektirk faturasının miktarını hesaplayan program*/
  
int main()
{
    float odenecekfatura,eskibirimfiyat,yenibirimfiyat,enflasyon,eskiaboneucreti,
    yeniaboneucreti;
    int yeniokuma,eskiokuma,toplamharcananelektrik;

    printf("enflasyon oranini girin:");
    scanf("%f",&enflasyon);
    printf("onceki aya ait birim fiyat miktarini girin:");
    scanf("%f",&eskibirimfiyat);
    printf("onceki aya ait abonelik ucretini girin:");
    scanf("%f",&eskiaboneucreti);
    printf("onceki aya ait okuma degerini girin:");
    scanf("%d",&eskiokuma);
    printf("bu aya ait okuma degerini girin:");
    scanf("%d",&yeniokuma);

    toplamharcananelektrik=yeniokuma-eskiokuma;
    yenibirimfiyat=eskibirimfiyat*(1+enflasyon/100);
    yeniaboneucreti=eskiaboneucreti*(1+enflasyon/100);
    odenecekfatura=toplamharcananelektrik*yenibirimfiyat+yeniaboneucreti;
    printf("Odeyeceginiz fatura tutari:%.2f TL \n\n\n",odenecekfatura);
    return 0;
    }