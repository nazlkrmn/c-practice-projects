#include<stdio.h>
#include<stdlib.h>
#include<string.h>

//1'DEN N SAYISINA KADAR OLAN SAYILARI EKRANA YAZDIRAN PROGRAM 
/*
int f(int);
int main()
{
    int sayi=10;
    f(sayi);
    return 0;
}
int f(int n)
{
    if(n==0){
        return 0;
    }
    f(n-1);
    printf("%d",n);
}*/


//1'DEN N SAYISINA KADAR OLAN SAYILARIN TOPLAMINI BULAN REKÜRSİF FONKSİYON
/*
int f(int);
int main()
{
    int sayi=10;
    printf("Sonuc:%d",f(sayi));
    return 0;
}
int f(int n)
{
    if(n==0){
        return 0;   //programı durdur
    }
    else{
        return (n+f(n-1)) ;
    }
}*/



//REKÜRSİF OLARAK ÇARPIM TABLOSUNU YAZDIRAN PROGRAM
/*
int tablo(int);
int main()
{
    int x=1;
    tablo(x);
    return 0;
}
int tablo(int x)
{
    if(x<=10)
    {
        for(int i=1; i<11; i++)
        {
            printf("%dx%d=%d\n",x,i,(x*i));        
        }
        printf("-----------");
        printf("\n");
        tablo(x+1);
    }
   return 0;
}*/



//1-10 ARASI SAYILARIN FAKTÖRİYEL HESAPLANMASI
/*
int faktor(int);
int main()
{
    int sayi=10,i=1;
    for(i=1; i<=sayi; i++)
    {
        printf("%d!=%d\n",i,faktor(i));
    }
    return 0;
}
int faktor(int x)
{
    if(x<=1){
        return 1;
    }
    else{
        return (x*faktor(x-1));
    }
}*/



//İLK N ADET FİBONACCİ SAYISINI YAZDIRAN PROGRAM
/*
int fibonacci(int);
int main()
{
    int sayi;
    printf("How many fibonacci numbers?:");
    scanf("%d",&sayi);
    for(int i=0; i<sayi;i++){
        printf("Number %d:%d\n",(i+1),fibonacci(i));
    }
    return 0;
}
int fibonacci(int n)
{
    if(n==0 || n==1){
        return 1;
    }
    else{
        return fibonacci(n-2)+fibonacci(n-1);
    }
}*/



//ÇIKTI VE YILDIZ ÖRNEĞİ
/*
int fun1(int,int);
void fun2(int);
int main()
{
    int a=5,b=2,c;
    c=fun1(a,b);
    printf("Value from the function:%d\n",c);
    fun2(5);
    return 0;
}
int fun1(int x,int y)
{
    if(x==0)
      return y;
    else
      return fun1(x-1,x+y);  
}
void fun2(int n)
{
    int i=0;
    if(n>1)
    {
        fun2(n-1);
        printf("\n");
    }
    for(i=0; i<n; i++)
      printf("*");
}*/



//DİZİDEKİ ELEMANLARIN TOPLAMINI VEREN REKÜRSİF FONKSİYON