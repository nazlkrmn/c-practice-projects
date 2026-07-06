#include<stdio.h>

/* iki sayının karelerinin toplamını görüntüleyen program
void main()
{
    int a,b,top;
    printf("karelerini toplamini almak istediginiz iki sayiyi giriniz:");
    scanf("%d %d",&a,&b);
    top=a*a+b*b;
    printf("%d",top);
}*/



/*1'den 100'e kadar olan sayılarının küplerinin toplamını bulan program 
void main()
{
    int i=1,top=0;
    for(i=1; i<=100; i++)
    {
        top+=i*i*i;
    }
    printf("%d",top);
}*/



/*Doğum tarihi girilen kişinin yaşını hesaplayan programı
void main()
{
    int dy,yas;  //dy=doğum yılı
    const int yil=2025;
    printf("dogum yilinizi giriniz:");
    scanf("%d",&dy);
    yas=yil-dy;
    printf("2025 yilindaki yasiniz:%d",yas);
}*/


/*Girilen sayının faktöriyelini bulan program
void main()
{
    int i,factor=1,sayi;
    printf("faktoriyelini alacaginiz sayiyi giriniz:");
    scanf("%d",&sayi);
    for(i=1; i<=sayi; i++)
    {
        factor*=i;
    }
    printf("%d!=%d",sayi,factor);
}*/


/*Çarpma işlemini toplama kullanarak bulan program
void main()
{
    int sayi1,sayi2,sonuc=0,i;
    printf("Carpmak istediginiz iki pozitif sayiyi giriniz:");
    scanf("%d%d",&sayi1,&sayi2);
    for(i=1; i<=sayi1; i++)
    {
        sonuc+=sayi2;
    }
    printf("Carpim sonucu:%d",sonuc);
}*/



/*Bölme işlemini çıkarma kullanarak yapan program
void main()
{
    int bolunen,bolen,sayac;
    printf("bolunen ve bolen sayilari sirasiyla giriniz:");
    scanf("%d%d",&bolunen,&bolen);
    for(sayac=0; bolunen>=bolen; sayac++)
    {
        bolunen=bolunen-bolen;
    }
    printf("bolum:%d",sayac);
}*/



/*Girilen sayının istenilen sayıya göre mod işlemini yaptıran program(mod isaretini kullanmadan)
void main()
{
    int sayi1,sayi2;
    printf("modunu alacaginiz ve mod sayisini sirasiyla giriniz(sayi1 sayi2'den buyuk olmali):");
    scanf("%d%d",&sayi1,&sayi2);
    while(sayi1>=sayi2)
    {
        sayi1=sayi1-sayi2;
    }
    printf("modu:%d",sayi1);
}*/


/*Girilen sayının kaç basamaklı olduğunu söyleyen program
int main()
{
    int sayac=1,sayi;
    printf("sayi giriniz:");
    scanf("%d",&sayi);

    while(sayi>10)
    {
       sayi=sayi/10;
       sayac++;
    }
    printf("Girilen sayi %d basamaklidir.",sayac);
    return 0;
}*/



/*Girilen 3 basamaklı bir sayının basamaklarının küpleri toplamı sayının kendine eşit olup olmadığını 
bulan program
void main()
{
    int sayi,top=0,kalan=0,sayi1;
    printf("sayiyi giriniz:");
    scanf("%d",&sayi);
    sayi1=sayi;
    while(sayi>=10)
    {
        kalan=sayi%10;
        top+=kalan*kalan*kalan;
        sayi=(sayi-kalan)/10;
    }
    top+=sayi*sayi*sayi;
    if(sayi1==top)
     printf("sayi bas. kuplerinin toplamı sayiya esittir.");
    else
     printf("sayi bas. kuplerinin toplamı sayiya  esit degildir.");
}*/



/*Klavyeden girilen 20 adet sayıdan çift sayıların toplamının tek sayıların toplamına oranını
bulan program
void main()
{
    int sayi,tek=0,cift=0,oran,i;
    for(i=1; i<=20; i++)
    {
        printf("%d. sayiyi giriniz:",i);
        scanf("%d",&sayi);
        if(sayi%2==0)
         cift+=sayi;
        else
         tek+=sayi; 
    }
    oran=cift/tek;
    printf("cift sayilarin tek sayilara orani:%d",&oran);
}*/


/*10 ile 1000 arasındaki tam kare sayıları ekrana yazdıran program
void main()
{
    int i;
    printf("10-1000 arasindaki tamkare olan sayilar:\n");
    for(i=4; i<=31; i++)
    {
        printf("%dx%d = %d\n",i,i,i*i);
    }
}*/


/*Klavyeden girilen 25 adet sayı içerisinden negatif olanların toplamını, 
çift sayıların çarpımını, 7'ye eşit olanların adetini bulup ekrana 
yazdıran program
void main()
{
    int i,sayi,neg=0,cift=0,yedi=0;
    for(i=1; i<=25; i++)
    {
        printf("%d.sayiyi giriniz:",i);
        scanf("%d",&sayi);
        if(sayi<0)
         neg+=sayi;
        else if(sayi==7)
         yedi++;
        else if(sayi%2==0)
         cift+=sayi;  
    }
    printf("Negatif olanlarin toplami:%d\n",neg);
    printf("Cift olanlarin toplami:%d\n",cift);
    printf("7'ye esit olanlarin adeti:%d\n",yedi);
}*/



/*Çarpım Tablosu
void main()
{
    int i,j,k;
    printf("\tCARPIM TABLOSU\t\n");
    printf("---------------------------\n");
    for(i=1; i<=10; i++)
    {
        for(j=1; j<=10; j++)
        {
            k=i*j;
            printf("\t%dx%d = %d\n",i,j,k);
        }
        printf("---------------------------\n");
    }
}*/



/*Girilen sayının 5'in kuvveti olup olmadığını bulan program
void main()
{
    int sayi,sayi1,sayac=0;
    printf("sayiyi giriniz:");
    scanf("%d",&sayi);
    sayi1=sayi;

    if(sayi%5==0)
    {
        while(sayi>4){
            sayi=sayi/5;
            sayac++;
        }
        if(sayi==1)
        printf("%d sayisi 5'in %d. kuvvetidir.",sayi1,sayac);
        else
        printf("%d sayisi 5'in kuvveti degildir.",sayi1);
    }
    else
    printf("%d sayisi 5'in kuvveti degildir.",sayi1);
}*/


/*X,Y pozitif olmak üzere, eğer x sayısının çarpanları toplamı y sayısına 
ve aynı zamanda y sayısının çarpanları toplamı x sayısına eşit ise bu 
sayılar dost sayılardır. Buna göre girilen iki sayının dost olup 
olmadığını bulan program(örn:220 ve 284)
void main()
{
    int x,y,xcarpan=0,ycarpan=0,i,j;
    printf("pozitif iki sayi giriniz:");
    scanf("%d%d",&x,&y);

    for(i=1; i<=x/2; i++)
    {
        if(x%i==0)
        xcarpan+=i;
    }
    for(j=1; j<=y/2; j++)
    {
        if(y%j==0)
        ycarpan+=j;
    }
    if(xcarpan==y && ycarpan==x)
    printf("%d ve %d sayilari dost sayilaridir",x,y);
    else
    printf("%d ve %d sayilari dost sayileri degildir",x,y);
}*/


/*Fibonacci serisinin ilk 10 terimini ekrana basan algoritma 
void main()
{
    int i=1,j=1,k,sayac=1;
    while(sayac<=10)
    {
        i=j;
        j=k;
        k=i+j;
        printf("%d\t",k); 
        sayac++;
    }
}*/


/*Girilen sayının mükemmel sayı olup olmadığını bulan program
int main()
{
    int i,sayi,top=0;
    printf("sayiyi giriniz:");
    scanf("%d",&sayi);
    for(i=1; i<=sayi/2; i++)
    {
        if(sayi%i==0)
        top+=i;
    }
    if(sayi==top)
    printf("%d sayisi mukemmel sayidir",sayi);
    else
    printf("%d sayisi mukemmel sayi degildir",sayi);
    return 0;
}*/


/*1-100 arasındaki çift sayıların toplamının mükemmel sayı olup 
olmadığını bulan program
int main()
{
    int i,top=0,j,k=0;
    for(i=2; i<=100; i+=2 )
    {
        top+=i;
    }
    for(j=1; j<=top/2; j++)
    {
        if(top%j==0)
        k+=j;//çift sayıların toplamı olan sayının çarpanlarının toplamını tutan k
    }
    if(top==k)
    printf("mukemmel sayidir");
    else
    printf("mukemmel sayi degildir");
    return 0;
}*/


/*Herhangi bir sayının herhangi bir dereceden kuvvetini bulan program(üs alma)
void main()
{
 int i,us,taban;
 double sonuc=1;
 printf("kuvvetini alacaginiz sayiyi ve kuvvetini sirasiyla giriniz:");
 scanf("%d%d",&taban,&us);
 if(us>=0)
 {
    for(i=1; i<=us; i++){
        sonuc*=taban;
    }
 }
 else
 {
    for(i=1; i<=-us; i++){
        sonuc*=taban;
    }
    sonuc=1/sonuc;
 }
 printf("%d^%d = %.2f",taban,us,sonuc);
}*/


/*Girilen sayının abundant (güçlü) sayı mı ya da Deficient (güçsüz) sayı 
mı olduğunu bulan program*/
/*sayının  çarpanları toplamı ile sayıyı karşılaştırıp büyük 
ise “güçlü” , küçük ise “güçsüz” diye ekrana 
bastırıyoruz

void main()
{
    int i,carpantop=0,sayi;
    printf("bir sayi giriniz:");
    scanf("%d",&sayi);

    for(i=1; i<=sayi/2; i++){
        if(sayi%i==0)
         carpantop+=i;
    }

    if(carpantop>sayi)
    printf("%d guclu sayidir",sayi);
    else if(carpantop<sayi)
    printf("%d gucsuz sayidir",sayi);
    else
    printf("%d mukemmel sayidir",sayi);
}*/



/*Girilen a ve b sayısı 50'den büyük olduğunda c=a+b işlemini yapan 
değilse bu sayılar uygun değil yazdıran program
void main()
{
    int a,b,c;
    printf("iki sayi giriniz:");
    scanf("%d%d",&a,&b);

    if(a>50 && b>50){
        c=a+b;
        printf("cevap:%d\n",c);
    }
    else
    printf("bu sayilar uygun degildir\n");
}*/



/*girilen sayının rakamlarını toplayan program
int main()
{
    int sayi,top=0,kalan;
    printf("sayiyi giriniz:");
    scanf("%d",&sayi);

    while(sayi>9)
    {
        kalan=sayi%10;
        top+=kalan;
        sayi=(sayi-kalan)/10;
    }

    top+=sayi;
    printf("girdiginiz sayinin rakamlari toplami:%d",top);
    return 0;
}*/




/*girilen karakterin harf olup olmadığını bulan program
int main ()
{
    char i;
    printf("bir karakter girin:");
    scanf("%c",&i);

    if(i>='A'  && i<='Z')
      printf("%c buyuk harfli bir karakterdir",i);
    else if(i>='a'  && i<='z')
      printf("%c kucuk harfli bir karakterdir",i);
    else
      printf("girdiginiz karakter bir harf degildir");

    return 0;
}*/




/*for ve rekürsif fonksiyonla çarpım tablosu yapan program
int main()
{
    int fonk(int i);
    int i=1;
    fonk(i);
    return 0;
}

int fonk(int i)
{

    int j,sayi;
    if(i<=10){
        for(j=1; j<=10; j++){
            sayi=i*j;
            printf("%d\t",sayi);
        }
        printf("\n");
        printf("---------------------------------------------------------------------------------\n");
        fonk(i+1);
    }
}*/





/*asal sayı bulan program
int main()
{
    int i=2,sayi;
    printf("sayiyi giriniz:");
    scanf("%d",&sayi);

    while(i<=sayi/2){
        if(sayi%i==0){
        printf("%d asal sayi degildir",sayi);
        return 0;
        }
        i++;
    }

    printf("%d asal sayidir",sayi);
    return 0;
}*/


/*rekürsif fonksiyonla faktöriyel bulan program
int faktoriyel(int i){
    if(i>1){
        return i*faktoriyel(i-1);
    }
}

int main()
{
    int i=6;
    printf("%d\n",faktoriyel(i));
    return 0;
}*/



/*girilen sayıya kadar olan tüm asal sayıları yazdıran program
int main()
{
    int sayi,i,j,kontrol;
    printf("sayiyi giriniz:");
    scanf("%d",&sayi);

    for(i=2; i<=sayi; i++){
        kontrol=1;
        for(j=2; j<=i/2; j++){ //asal olup olmadıgını kontrol eder;asal ise 1 de kalır,degilse 0 olarak atanır
            if(i%j==0){
                kontrol=0;
                break;
            }
        }
        if(kontrol==1){
            printf("%d\t",i);
        }
    }
    return 0;
}*/




/*1'den 63'e kadar olan sayılar arasında istenilen sayıyı maksimum 6 
seferde bulan program
int main()
{
    int i,number,guessnumber;
    srand(time(NULL)); //her seferinde number'ı farklı bir deger secer
    number=rand()%63+1;

    for(i=1; i<=6; i++){
        printf("sayiyi giriniz:");
        scanf("%d",&guessnumber);
        if(guessnumber==number){
            printf("Tebrikler,dogru sayiyi buldunuz!");
        }
        else{
            printf("Uzgunum,dogru sayiyi bulamadiniz!Tekrar deneyiniz.");
            printf("\n%d hakkiniz kaldi\n",(6-i));
        }
    }
    return 0;
}*/



/*Verilen yılın artık yıl olup olmadığını bulan program
int main()
{
    int yil;
    printf("yili giriniz:");
    scanf("%d",&yil);
    if(yil%4==0)
     printf("%d yili artik yildir.",yil);
    else
     printf("%d yili artik yil degildir.",yil);
    return 0;
}*/




/*Boyu ile kilosu girilen kişinin şişman mı, zayıf mı yoksa ideal kiloda mı
olduğunu gösteren program( Standartlara göre bir kişinin boyu
ve kilosu arası 11 ise kişi ideal konumdadır. )
int main()
{
    int boy,kilo,index;
    printf("boy(cm) ve kiloyu sirasiyla giriniz:");
    scanf("%d%d",&boy,&kilo);
    boy=boy%100;
    index=boy-kilo;

    if(index>11)
     printf("kilo almasi gerekir");
    else if(index==11) 
     printf("ideal kilodadir");
    else
     printf("kilo vermesi gerekir");

    return 0;
}*/



/*Girilen dört basamaklı sayılardan ilk iki basamağı ile son iki 
basamağının toplamının karesi, sayının kendine eşit olan sayılara 
orijinal sayı denir. Girilen sayının orijinal olup olmadığını bulan 
program
int main()
{
    int a,b,topkare,sayi;
    printf("4 basamakli sayiyi giriniz:");
    scanf("%d",&sayi);
    a=sayi/100;
    b=sayi%100;
    topkare=(a+b)*(a+b);

    if(topkare==sayi)
    printf("%d orijinal sayidir",sayi);
    else
    printf("%d orijinal sayi degildir",sayi);

    return 0;
}*/




/*1 ile 500 arasındaki tam sayılardan tek sayıların toplamı ile çift 
sayıların toplamının farkı negatif mi, pozitif mi olduğunu bulan 
program
int main()
{
    int i,tektop=0,cifttop=0,a;
    for(i=1; i<=500; i++){
        if(i%2==0)
        cifttop+=i;
        else
        tektop+=i;
    }
    a=tektop-cifttop;
    if(a<0)
    printf("tek ve cift sayilarinin toplaminin farki negatiftir");
    else if(a>0)
    printf("tek ve cift sayilarinin toplaminin farki poztiftir");
    else
    printf("tek ve cift sayilarinin toplaminin farki sifirdir");

    return 0;
}*/





/*Sayı bulmaca oyunu program
int main()
{
    int number,guessnumber,i;
    srand(time(NULL));
    number=rand()%10+1;
    
    for(i=1; i<=10; i++){
        printf("sayiyi giriniz:");
        scanf("%d",&guessnumber);

        if(guessnumber==number){
        printf("Tebrikler! %d. denemede buldunuz.\n",i);
        break;
        }
        else if(guessnumber<number){
            printf("Tekrar deneyiniz!\n");
            printf("%d hakkiniz kaldi,lutfen tahminizi yukseltin\n",(10-i));
        }
        else{
            printf("Tekrar deneyiniz!\n");
            printf("% hakkiniz kaldi,lutfen tahmininizi azaltin\n",(10-i));
        }
    }
    return 0;
}*/



/*10 ile 200 arasındaki tam sayılardan 3 katının 2 fazlası 5 ile tam 
bölünebilen sayıları gösteren program
int main()
{
    int i;
    for(i=10; i<=200; i++){
        if((3*i+2)%5==0)
        printf("%d\t",i);
    }
    return 0;
}*/




/*Girilen sayının yaklaşık olarak karekökünü hesaplayan program
formül:kök x = (x+y)/2*kök içinde y
y=en yakın tamkare*/
/*
#include<math.h>
int main()
{
    int i,x,y,a,b;
    float sonuc;
    printf("sayiyi giriniz:");
    scanf("%d",&x);

    //en yakın tamkare sayıyı bul
    for(i=1; i<=x/2; i++){
        if(i*i<=x  && (i+1)*(i+1)>=x){
            a=i*i;
            b=(i+1)*(i+1);
        }
    }
    if((x-a)<(b-x))
      y=a;
    else
      y=b;

   //karekök hesaplama
    sonuc=((x+y)/(2*sqrt(y)));
    printf("%.2f",sonuc);
    
    return 0;
}*/

//ebob ekok bulan program
/*
int main()
{
    int a,b,c,ebob=1,ekok=1,i,j;
    printf("ebob ekokunu bulmak istediginiz iki sayiyi giriniz:");
    scanf("%d%d",&a,&b);

    if(a<b)
     c=a;
    else
     c=b;

    for(i=1; i<=c; i++){
        for(j=2; j<=i/2; j++){
            if(i%j==0){
                if(a%i==0  && b%i==0){
                    ebob*=i;
                }
             }
            }
        }
        
    printf("EBOB:%d\n",ebob);
    ekok=(a*b)/ebob;
    printf("EKOK:%d\n",ekok);

    return 0;
}*/


//Dışarıdan iki kenarı ve aradaki açısı girilen üçgenin alanını hesaplayan program
/*
#include<math.h>
int main()
{
    int a,b,aci;
    float alan,radyan;
    const float PI=3.1415;

    printf("ucgenin iki kenarinin uzunlugunu giriniz:");
    scanf("%d%d",&a,&b);
    printf("girdiginiz iki kenarin arasindaki aciyi giriniz:");
    scanf("%d",&aci);

    //sin fonk. açıyı radyan cinsinden ister;açıyı derece cinsinden radyana çevir
    radyan=aci*(PI/180);  

    alan=a*b*sin(radyan)/2;
    printf("ALAN= %.2f\n",alan);
    return 0;
}*/



//Girilen bir tam sayının hanelerindeki en büyük sayıyı bulan program
/*int main()
{
    int sayi,kalan,enb=0;
    printf("sayiyi giriniz:");
    scanf("%d",&sayi);

    while(sayi!=0)
    {
        kalan=sayi%10;
        if(kalan>enb)
         enb=kalan;
        sayi=(sayi-kalan)/10; 
    }
    printf("en buyuk rakam:%d",enb);
    return 0;    
}*/

/*Ekrandan girilen bir sayı eğer 5-10 arasında ise girilen sayının karesini 
alıp gösteren, eğer 5'ten küçük ise faktöriyelini alan, 10'dan büyük ise
sayıyı ikiye bölüp bir eksiğini yazan program*/
/*
int faktoriyel(int sayi)
{
    if(sayi>1)
        return sayi*faktoriyel(sayi-1);
}
int main()
{
    int sayi;
    printf("sayiyi giriniz:");
    scanf("%d",&sayi);
    if(sayi>=5  && sayi<=10)
        printf("sonuc:%d",sayi*sayi);

    else if(sayi<5)
      printf("%d!= %d",sayi,faktoriyel(sayi));   
    
    else
        printf("%d",(sayi/2)-1);
    return 0;
}*/

/*Arka arkaya girilen rastgele 10 tam sayının ortalaması ile bu 
sayılardan en büyük ve en küçük olanın ortalamasını bularak elde 
edilen bu iki ortalamanın farkını bulan program*/
/*
int main()
{
    int i,sayi,enb=0,enk=100,ort1,ort2,fark,top=0;
    
    for(i=1; i<=10; i++)
    {
        printf("%d. sayiyi giriniz:",i);
        scanf("%d",&sayi);
        if(sayi<enk)enk=sayi;
        if(sayi>enb)enb=sayi;
        top+=sayi;
    }
    ort1=top/10;
    ort2=(enb+enk)/2;
    fark=ort1-ort2;
    printf("sonucunuz:%d",fark);
 return 0;
}*/



/*1 k sayısı tek ise 3 ile çarpılıp 1 ekleniyor çift ise 2 ile bölünüyor işlem 
k sayısı 1 olana kadar devam ediyor bu işlemin kaç adım 
sürdüğünü,işlem sırasında k sayısının aldığı max değeri,k sayısının 
hangi sayıdan sonra hep çift olarak 1'e ulaştığını bulan program*/
/*
int main()
{
    int k,i=0,bolunen=0,max=0;
    printf("sayiyi giriniz:");
    scanf("%d",&k);

    while(k!=1)
    {
        if(k%2!=0){
            k=3*k+1;
            bolunen=0;
        }
        else{
            if(bolunen<k)
             bolunen=k;
        k=k/2;
        }

        if(k>max){
            max=k;
        }
        i++;
    }
    
    printf("islem kac adim surdu:%d\n",i);
    printf("k'nin aldigi max deger:%d\n",max);
    printf("%d sayisindan sonra hep cift olarak 1'e ulasti",bolunen);
    return 0;
}*/


//10 elemanlı bir sayı dizisini girişini yapan program
/*
int main()
{
    int i,dizi[10];
    for(i=0; i<10;i++)
    {
        printf("%d. elemani giriniz:",(i+1));
        scanf("%d",&dizi[i]);
    }
    for(i=0; i<10; i++)
    {
        printf("%d\t",dizi[i]);
    }
    return 0;
}*/



//Fibonacci serisinin ilk 10 terimini dizi kullanarak bulan program
/*
int main()
{
    int i,dizi[10];
    dizi[0]=1;
    dizi[1]=1;
    printf("%d\t%d\t",dizi[0],dizi[1]);
    for(i=0; i<10; i++)
    {
        dizi[i+2]=dizi[i]+dizi[i+1];
        printf("%d\t",dizi[i+2]);
    }
    return 0;
}*/


//Bir sayı dizisinin en büyük ve en küçük elemanını bulan program
/*
int main()
{
    int i,size,enb=0,enk=100,dizi[100];
    printf("dizinin boyutunu giriniz:");
    scanf("%d",&size);

    for(i=0; i<size; i++){
        printf("%d. elemanini giriniz:",(i+1));
        scanf("%d",&dizi[i]);
        if(dizi[i]<enk)enk=dizi[i];
        if(dizi[i]>enb)enb=dizi[i];
    }
    printf("Dizinin en buyuk elemani:%d\n",enb);
    printf("Dizinin en kucuk elemani:%d\n",enk);
    return 0;
}*/


//gets kullanımı
/*
int main()
{
    char name[20];
    printf("ad-soyad giriniz:");
    gets(name);    //scanf yerine kullanıldı ama birden fazla kelime alır
    printf("\nad-soyad:%s\n",name);
    return 0;
}*/






















//ss aldığın zar oyunu