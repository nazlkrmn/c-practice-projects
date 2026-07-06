#include<stdio.h>
#include<stdlib.h>

int main()
{
    int i,number=0;
    srand(time(NULL));    //kodu her çalıştırdığımda farklı sayılar üretecek

    for(i=1; i<=10; i++)
    {
        number=rand()%100+1;  //sıfır vermicek(1-100 arası sayılar)
        printf("%d. rastgele sayi:%d\n",i,number);
    }
    return 0;
}