#include<stdio.h>
#include<stdlib.h>
#include<math.h>
#include<string.h>

/*POİNTER BOYUTU
int main()
{
    double i;
    double *iprt;
    iprt=&i;

    printf("i'nin boyutu:%d\n",sizeof(i));   //8
    printf("iprt'nin boyutu:%d\n",sizeof(&i));   //4
    return 0;
}*/




//DİZİYİ İLK SIRASIYLA SONRA TERSTEN YAZDIR,EN SON PTR'IN ALDIĞI DEĞER VE ADRESİ YAZDIR
/*
int main()
{
    int i[10],j;
    int *ptr;
    ptr=i;

    for(j=0; j<10; j++)     //diziye değer ata
        i[j]=j;

    for(j=0; j<10; j++){    //dizinin ilk sıralaması
        printf("%d\t",*ptr);
        ptr++;
    }
    printf("\n\n");

    ptr=i+9;
    for(j=0; j<10; j++){      //dizinin tersten sıralaması
        printf("%d\t",*ptr);
        ptr--;
    }
    printf("\n");
    ptr=i;
    printf("pointer degeri:%d ve pointer adresi:%x",*ptr,&ptr);
      
   return 0;
}*/




//BOŞ OLAN DİZİNİN İÇİNE DEĞERLERİ POİNTER ARACILIĞIYLA ATA
/*
int main()
{
    char *a="1234567890";
    char x[10];
    char *p1,*p2;
    int i;
    p1=a;
    p2=x;

    for(i=0; i<10; i++){
        *p2=*p1;
        p2++;
        p1++;
    }
    *p2=*p1;
    printf("%s\n",x);
    return 0;
}*/



//POİNTER İÇİNDE POİNTER
/*
int main()
{
    int i,j;
    char *ilkBaharAylari[3]={"Mart","Nisan","Mayis"};
    char *yazAylari[3]={"Haziran","Temmuz","Agustos"};
    char *sonBaharAylari[3]={"Eylul","Ekim","Kasim"};
    char *kisAylari[3]={"Aralik","Ocak","Subat"};

    char **table[4];
    table[0]=ilkBaharAylari;
    table[1]=yazAylari;
    table[2]=sonBaharAylari;
    table[3]=kisAylari;

    for(i=0; i<4; i++)
    { 
        for(j=0; j<3; j++)
        {
            printf("%s\n",table[i][j]);
        }
        printf("\n");
    }
 
    return 0;
}*/


//FONKSİYONU REFERANS İLE ÇAĞIRMA
/*
void increment (int *);
int main()
{
    int i;
    i=5; 
    printf("oncesi:%d\n",i);
    increment(&i);
    printf("sonrasi:%d\n",i);
    return 0;
} 
void increment(int *k)
{
    (*k)++;
}*/



//FONKSİYONU REFERANS İLE ÇAĞIRMA(BÖLME İŞLEMİ)
/*
int bolme_islemi(int,int,int *);
int main()
{
    int bolen,bolum,bolunen,kalan;
    printf("bolme islemi uygulanacak sayiyi giriniz:");
    scanf("%d",&bolunen);
    printf("girdiginiz sayiyi hangi sayiya bolmek istiyorsunuz:");
    scanf("%d",&bolen);
    
    bolum = bolme_islemi(bolunen,bolen,&kalan);
    printf("Kalan:%d\nBolum:%d\n ",kalan,bolum);
    return 0;
}
int bolme_islemi(int bolunen,int bolen, int *kalan)
{
    *kalan=bolunen%bolen;   //kalan hesaplanıyor
    return bolunen/bolen;   //bolum hesaplanıyor
}*/



//DİZİ ELEMAN SAYILARINI TOPLAMA
/*
int main(void)
{
    int n,i,*ptr,sum=0;
    printf("Eleman sayisini girin:");
    scanf("%d",&n);

    ptr=(int *)malloc(n*sizeof(int));  //dizinin elemanları için yer ayırdı
    if(ptr==NULL)
     printf("Yeterli hafiza yok");

    printf("Dizi elemanlarini girin:\n"); 
    for(i=0; i<n; i++)
    {
        scanf("%d",ptr+i);   //degeri diziye atadı  ptr+i=&dizi[i]
        sum+=*(ptr+i);
    }
    printf("Toplam= %d",sum);   
    return 0;
}*/




//İKİ FARKLI DİZİYİ BİRLEŞTİRME
/*
int *dizileri_birlestir(int[],int,int[],int);
int main(void)
{
    int i;
    int liste_1[5]={6,7,8,9,10};
    int liste_2[6]={0,1,2,3,4,5};

    //sonucun döndürülmesi için pointer tanimla
    int *ptr;
    ptr=dizileri_birlestir(liste_2,6,liste_1,5);

    //ptr isimli pointer'ı bir dizi gibi düşün
    for(i=0; i<11; i++) //11=dizinin eleman sayilari toplamı
    {
        printf("%d\t",ptr[i]);
    }
    printf("\n");
    return 0;
}

int *dizileri_birlestir(int dizi1[],int boyut1,int dizi2[],int boyut2)
{
    int *sonuc=(int *)calloc(boyut1+boyut2,sizeof(int));  //sonuc dizisinin elemanlarına alan ayır
    int i,j;
    //Birinci dizinin boyutları atanıyor
    for(i=0; i<boyut1; i++)
    {
        sonuc[i]=dizi1[i];
    }
    //İkinci dizinin boyutları atanıyor
    for(j=0; j<boyut2; j++,i++)
    {
        sonuc[i]=dizi2[j];
    }
    //Geriye sonuc dizisi gönderiliyor
    return sonuc;
}*/





//DİZİLERDE DİNAMİK BELLEK KULLANIMI
/*
int main()
{
    //dinamik bir dizi oluşturmak için pointer kullanırız
    int *dizi;
    int eleman,i;
    printf("Eleman sayisini giriniz:");
    scanf("%d",&eleman);

    //malloc fonksiyonuyla dinamik olarak dizimizi istedigimiz boyutta oluşturalım
    dizi=(int *)malloc(eleman*sizeof(int));
    //dizi=(int *)calloc(eleman,sizeof(int));

    for(i=0; i<eleman; i++)
    {
        printf("Adres:%d\tDeger:%d\n",&dizi[i],dizi[i]);
    }

    //hafızadan temizleme
    free(dizi);
    return 0;
}*/


//FONKSİYON POİNTERLAR
/*
int kare(int);
int kup(int);
int main()
{
    //bir int değer alıp geriye int değer gönderen bir fonksiyonun adresi
    int(* islem)(int);
    int i;
    char c;


    printf("Secimini yap:\n");
    printf("1-Kare Alani\n2-Kup Alani\n");
    scanf("%c",&c);
    printf("Sayiyi girin:");
    scanf("%d",&i);

    if(c=='1')
      islem=kare; //kare islevinin adresi islem degiskenine kopyalanır
    else
      islem=kup; 

    printf("Sonuc:%d\n",islem(i));
    return 0;
}

int kare(int s)
{
    return s*s;
}

int kup(int s)
{
    return s*s*s;
}*/




//VOİD POİNTER'LAR
/*
#include<string.h>

int main(void)
{
    void *a;
    a=(char*)malloc(6);  //6 byte'lık alan ayırır
    strcpy((char *)a,"12345");
    printf("%s\n",a);

    free(a);   //hafızadan temizleme

    a=(double*)malloc(sizeof(double));
    *(double*)a=3.123;
    printf("%f\n",*(double*)a);

    return 0;
}*/



//BİR DİKDÖRTGENİN ÇEVRESİNİ VE ALANINI HESAPLAYAN PROGRAM
/*
void dortgen(int,int,int *,int *);
int main()
{
    int a,b,alan,cevre;
    printf("Dortgenin kenar uzunluklarini girin:");
    scanf("%d%d",&a,&b);

    dortgen(a,b,&alan,&cevre);
    printf("Alan=%d\nCevre=%d\n",alan,cevre);

    return 0;
}
void dortgen(int a,int b,int *alan,int *cevre)
{
    *alan=a*b;
    *cevre=2*(a+b);
}*/



//İKİ DEĞİŞKENİN DEĞERİNİ YERDEĞİŞTİREN FONKSİYON
/*
void swap(int *p,int *q)
{
    int temp=*p;
    *p=*q;
    *q=temp;
}
int main()
{
    int a=10, b=2, x=3, y=5;
    printf("%d%d%d%d\n",a,b,x,y);
    swap(&a,&b);
    swap(&x,&y);
    printf("%d%d%d%d\n",a,b,x,y);
    return 0;
}*/


//FONKSİYONU POİNTER CİNSİNDEN YAZMA(geriye bellek adresi döndüren)
/*
float* squareroot(float* ptr);
int main()
{
    float number=16;
    float* ptr;

    ptr=squareroot(&number);
    printf("square root of number:%.2f\n\n",* ptr);
    return 0;
}
float* squareroot(float* ptr)
{
    *ptr=sqrt(* ptr);
    return ptr;
}*/



//FONKSİYONLARDA GERİYE BELLEK ADRESİ DÖNDÜRME(POİNTER)
/*
float *squareRoot(float* ptr);
int main()
{
    float number=16;
    float* ptr;

    printf("karekokunu almak istediginiz sayiyi girin:");
    scanf("%f",&number);

    ptr=squareRoot(&number);
    printf("Square root of number:%.2f\n",*ptr);

    return 0;
}
float *squareRoot(float* ptr)
{
    *ptr=sqrt(*ptr);
    return ptr;   //ptr adresini geri döndürdüm 
}*/



//DİZİ,POİNTER,FONKSİYON KULLANIMI(dizideki elemanların 3 katını alan program)
/*
void myArray(int*,int);
int main()
{
    int numbers[6]={1,7,19,23,5,11};
    int i,size;
    size=sizeof(numbers)/sizeof(numbers[0]);  //dizideki eleman sayısını buldum

    printf("Previous state:\n");  //önceki durum
    printf("---------------\n");
    for(i=0; i<size; i++)
    {
        printf("numbers[%d]=%d\n",i,*(numbers+i));
    }

    myArray(numbers,size);
    printf("\nNext state:\n");  //sonraki durum
    printf("-----------\n");
    for(i=0; i<size; i++)
    {
        printf("numbers[%d]=%d\n",i,*(numbers+i));
    }
    return 0;
}
myArray(int* numbers,int size)//dizinin de bir pointer olduğunu unutma
{
    int j;
    for(j=0; j<size; j++)
    {
        numbers[j]*=3;        //*(numbers+j)*=3; şeklinde de yazabilirdin
    }
}*/



/* ENTER tuşuna basılana kadar sürekli olarak klavyeden 
girilen karakterleri alan ve her bir karakter için ekrana ‘*’ 
basan bir program yazınız.
► Kullanıcı ENTER tuşuna bastığı zaman girilen karakterleri 
girildiği sırada ekrana yazdırınız. ENTER için karakter kodu 
13’tür.*/
//DİKKAT!=Bu programda getchar ve putcharı iyi anlaman lazım
/*
int main()
{
char *p;
int i=0,k;

p=(char *)malloc(sizeof(char));  //1byte alan ayırdım
while(1)
{
    *(p+i)=getchar();
    if(*(p+i)==13)
      break;
    putchar('*');
    i++;
    p=(char *)realloc(p,(i+1)*sizeof(char));
}
putchar('\n');

for(k=0; k<i; k++)
{
    putchar(*(p+k));
}
return 0;
}
*/


//STRİNG BİR DİZİDEKİ TOPLAM KELİME SAYISININ BULAN PROGRAM
/*
int uzunluk(char *);
int main()
{
    char str[100];
    printf("Bir cumle giriniz:");
    gets(str);
    printf("Girdiginiz cumledeki toplam kelime sayisi:%d",uzunluk(str));
    return 0;
    
}
int uzunluk(char *p)
{
    int n=1;
    while(*p!='\0')
    {
        if(*(p)==32)   //boşluk ascıı kod:32
         n++;
       p++; 
    }  
    return n;
}*/

//STRİNG BİR DİZİDEKİ TOPLAM KELİME SAYISININ BULAN PROGRAM(dinamik bellek dizi halinde)
/*
int main()
{
    char *p;
    int i=0,j=1;
    p=(char *)malloc(10*sizeof(char));  //başlangıçta 10 karakterlik alan ayıralım
    
    if(p==NULL)
    {
        printf("Yeterli alan yok!");
        return 1;     //Bellek ayırma başarısız oldugu için programı sonlandırdı
    }
    printf("Cumleyi giriniz:");

    while(1)
    {
        *(p+i)=getchar();  //kullanıcıdan bir karakter girdim

        if(*(p+i)=='\n')   //cümle bittiyse
         break;
    
        i++;
        if(i%10==0)   //eger 10 karakterlik alan dolduysa ,bellekte yer aç
        {
            p=(char*)realloc(p,(i+10)*sizeof(char));
            if(p==NULL){
                printf("Yeterli alan yok!");
            }
        }
    }
    //girilen metni inceleyip kelime sayısını sayıyoruz
    for(int k=0; k<i; k++){
        if(*(p+k)==' '){
            j++;
        }
    }
    
    printf("\n");
    printf("Girdiginiz cumledeki toplam kelime sayisi:%d",j);

    free(p);  //belleği serbest bırakıyorum
    return 0;
}*/



//UNSİGNED İNTEGER BİR DEĞERİ BİNARY BİR DEĞERE ÇEVİREN PROGRAM
/*
void binary(unsigned);
int main()
{
    unsigned sayi;
    printf("sayiyi giriniz:");
    scanf("%u",&sayi);
    binary(sayi);
    return 0;
}
void binary(unsigned x)
{
    int i=1,k;
    unsigned *p;
    p=&x;

    while(1)
    {
        *(p+i)=x%2;
        x=x/2;

        if(x==1)
        {
            *(p+i+1)=x;
            break;
        }
        i++;
    }

    for(k=i+1; k>0; k--)
    {
        printf("%u",*(p+k));
    }

}*/



//UNSİGNED İNTEGER BİR DEĞERİ BİNARY BİR DEĞERE ÇEVİREN PROGRAM(dinamik bellek kullanımı)
/*
void binary(unsigned);
int main()
{
    unsigned sayi;
    printf("sayiyi giriniz:");
    scanf("%u",&sayi);
    binary(sayi);
    return 0;
}
void binary(unsigned x)
{
    int i=1,k;
    unsigned *p;

    p=(unsigned *)malloc(sizeof(unsigned));
    *p=x;

    while(1)
    {
        *(p+i)=x%2;
        x=x/2;

        if(x==1){
            p=(unsigned *)realloc(p,(i+1)*sizeof(unsigned));
            *(p+i+1)=x;
            break;
        }

        i++;
        p=(unsigned *)realloc(p,(i+1)*sizeof(unsigned));
    }
    //binary kodu sıralıyorum
    for(k=i+1; k>0; k--)
    {
        printf("%u",*(p+k));
    }
    free(p);  //hafızadan temizledik
}*/

/*ÇALIŞMA*/
/*
int f(int *);  //adresle çağırdım
int h(int );  //değerle çağırdım
void main()
{
    int *p;
    int a=10;
    p=&a;
    printf("%d\n",*p);
    *p=20;
    printf("%d\n",a);
    //q isimli pointer tanımla
    int *q=(int *)malloc(sizeof(int)*a);
    q[3]=70;
    printf("%d\n",*(q+3)); //q pointerin içindeki bi değer

    //pointerde fonksiyon kullanımı 
    f(&a); //fonk. pointer old. için adresi aldım
    printf("%d\n",a);

    h(a);
    printf("%d\n",a); //yine 80 göstericektir adres aynı kaldı

}
int f(int *a){  
    *a=80; //a'nın gösterdiği değerin içine 80 koy
}
int h(int a){ 
    a=90;
}*/


//DÖNÜŞ TİPİ POİNTER OLAN FONKSİYON
/*
char *dondur(char *p, int indeks){
    int uzunluk=strlen(p);
    if(indeks>uzunluk){
        return NULL;
    }
    else{
        return p+indeks; // 'z'karakterinin adresini tutuyor
    }
}
int main()
{
    char dizi[]="yazilim";
    char *p=dondur(dizi,2);

    if(p==NULL){
        printf("Pointer NULL");
    }
    else{
        printf("%s\n",p);  //tuttuğu adresten itibaren diziyi yazdırıyor
    }
    
}//ÇIKTI=zilim*/

//POİNTER DİZİLERİ
char *gunismi(char *gundizisi[],int uzunluk,int hangigun){
    if(hangigun>=1 && hangigun<=7){
        return gundizisi[hangigun-1];
    }
    else{
        return NULL;
    }
}
int main(void)
{
    char *gunler[7]={"pazartesi","sali","carsamba","persembe","cuma","cumartesi","pazar"};
    char *p=gunismi(gunler,7,5);

    if(p==NULL){
        printf("NULL");
    }
    else{
        printf("%s\n",p); //pointerin tuttuğu diziyi yazdır
    }
}