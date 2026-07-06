#include<stdio.h>
#include<stdlib.h>

/*Klavyeden -1 girilene kadar girilen sayıları diziye aktaran ve ardından her elemanın karesini ekrana yazdıran program*/

int main()
{
    int dizi[10],i,square;

    for(i=0; i<10;i++ ){
        printf("Sayi girin:");
        scanf("%d",&dizi[i]);
        if(dizi[i]==-1)
         break;
        square=dizi[i]*dizi[i];
        printf("%d\n",square);
    }
    return 0;
    
}