#include<stdio.h>
#include<stdlib.h>   //srand fonk için
#include<string.h>
#include<time.h>  

/*bir oyuncu 4 farklı renkte taş seçerek yanyana yerleştirir(bu işi bilgisayar yapar). İkinci oyuncu seçilen taşların 
renklerini ve yerlerini doğru tahmin etmeye çalışır. 
Oyunun Kuralları: 
1. Oyunda 6 renkte taş bulunmaktadır: R(Red), G(Green), B(Blue), Y(Yellow), P (Purple), O(Orange)
2. Oyuncunun tahmin hakkı sayısı dışaran okunur. 
3. Bilgisayar rasgele 4 adet renkli taş seçer.
4. Oyuncu her tahminde sırayla 4 taş rengi söyler. 
5. Her tahmin sonunda oyuncuya tahminin doğruluğuna ait bir mesaj yazdırılır.
6. Oyuncu bütün taşların rengini ve sırasını doğru bilene kadar veya tahmin hakkı dolana kadar oyun devam eder. 
7. Oyun sonunda oyuncunun kazanıp kazanamadığı ekrana yazdırılır. */


    //renkleri tanımlama
    const char renk[] = {'K','Y','S','M','T','P'};
    const int renksayisi = sizeof(renk) / sizeof(renk [0]);   //mevcut renk sayisi

    //fonksiyon prototipleri
    void gizlikod_oluştur ( char *kod, int uzunluk);
    int tahmin_kontrolu (const char *tahmin, int uzunluk);
    void tahmin_degerlendirme (const char *gizlikod, const char *tahmin, int uzunluk);



    int main()
    {
        srand(time(NULL));

        char gizlikod[5]; //bilg. 4 renk tutcak ve +1 de null sonlandırma karakteri
        char oyuncutahmini[5];  //tahmin hakkı +1 de null sonlandırma
        int tahminHakki;
        char gizlikod_goster;  

        printf("Renkler: K=Kirmizi, Y=Yesil, S=Sari; M=Mavi, T=Turuncu, P=Pembe\n");

        //bilgisayarın tuttuğu renkLeri gösterme seçeneği
        printf("Programin dogru calismasini kontrol etmek icin bilgisayarin tuttugu renkleri gormek istiyor musunuz? (E/H):  ");
        scanf("%c", &gizlikod_goster);
        gizlikod_goster =toupper(gizlikod); //BÜYÜK HARFE ÇEVİR

        //gizli kodu oluştur
        gizlikod_oluştur(gizlikod, 4);

        if(gizlikod_goster = E)
            printf("Bilgisayarin tuttugu renkler: %s\n",gizlikod);

        //Tahmin hakkı sayisi al
        pritnf("Oyuncunun tahmin hakki sayisini giriniz: ");
        scanf("%d", &tahminHakki);

        printf("Tahmin yapabilirsiniz:\n");
        





    }







