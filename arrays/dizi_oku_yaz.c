#include<stdio.h>
#define SIZE 5

int main()
{
    int i;
    int a[SIZE];

    //diziye eleman ata
    printf("%d Tane Dizi Elemanlarini Gir:",SIZE);
    for(i = 0; i < SIZE ; i++)
        scanf("%d",&a[i]);

    //diziyi yazdır
    printf("\nDizinin elemanlari:");
    for(i = 0 ; i < SIZE ; i++
        printf("%d\t",a[i]);


    //diziyi küçükten büyüğe sırala
    printf("\nDizinin kucukten buyuge siralanmis hali:");
    int k,j;
    for(i=0; i<SIZE; i++)
    {
        for(j=i+1; j<SIZE; j++)
        {
           if(a[i] > a[j])
           {
             k=a[j];
             a[j]=a[i];
             a[i]=k;
           }  
        }
    }

    for(i=0; i<SIZE; i++)
        printf("%d\t",a[i]);

        return 0;
}