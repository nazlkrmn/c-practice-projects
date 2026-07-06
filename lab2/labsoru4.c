#include<stdio.h>

/*
void main()
{
    int i,top,sayi;
    printf("sayiyi giriniz:");
    scanf("%d",&sayi);

    for(i=1; i<=sayi; i++){
        top+=i;
    }
    printf("%d",top);
}
*/

/*
int fonk(int n);

int main()
{
    int n;
    printf("sayiyi giriniz:");
    scanf("%d",&n);
    fonk(n);
    printf("%d",fonk(n));

    return 0;
}

int fonk(int n)
{
    if(n>1)
    return n+fonk(n-1);
    else
    return 1;
}*/




//sayı dizisi içerisindeki sayıların ort.alan rekürsif fonksiyon
/*
int fun(int dizi[i],eleman);

int main()
{
    int dizi[100];
    printf("dizinin eleman sayisini giriniz:");
    scanf("%d",&eleman);
    for(i=0;  i<eleman; i++){
        printf("%d. sayiyi giriniz:",(i+1));
        scanf("%d",&dizi[i]);
    }
    printf("ORT=%d",fun(dizi,eleman));
    return 0;
}

int  fun(int dizi[])
{
    if(i<eleman)
    {
        top+=dizi[i]+fun(dizi[i+1]);
    }
    return  top/eleman;
    
}*/


