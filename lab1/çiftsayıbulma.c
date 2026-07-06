#include<stdio.h>
#include<stdlib.h>

/*1000-2000 arasındaki çift sayıları ekrana yazdır*/
int main()
{
    int i;
    for(i=1000; i<=2000; i+=2)
    printf("%d\n",i);
    return 0;
}