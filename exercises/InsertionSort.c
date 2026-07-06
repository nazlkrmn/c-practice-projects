#include<stdio.h>
#include<stdlib.h>
#define MAX 50
//SIRALI BİR LİSTEYE ARAYA ELEMAN EKLEMEK İÇİN KULLANILIR

void insertionSort(int arr[],int size)
{
    int i,j;
    int eleman;
    for(i=1; i<size; i++)
    {
        eleman=arr[i];
        j=i-1;
        while(j>=0  &&  arr[j]>eleman)
        {
            arr[j+1]=arr[j];
            j--;
        }
        arr[j+1]=eleman;
    }
}
int main(void)
{
    int array[MAX],size;
    int i=0;
    printf("Kac elemanli:");
    scanf("%d",&size);
    while(i<size)
    {
        scanf("%d",&array[i]);
        i++;
    }
    insertionSort(array,size);
    printf("Siralandiktan sonra...\n");
    i=0;
    while(i<size)
    {
        printf("%d\t",array[i]);
        i++;
    }
}
