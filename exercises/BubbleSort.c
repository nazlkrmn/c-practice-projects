#include<stdlib.h>
#include<stdio.h>
#define MAX 30

void bubbleSort(int arr[],int size)
{
    int i,j;
    for(i=0; i<size; i++){
        for(j=1; j<size-i; j++){
            if(arr[j-1]>arr[j]){
                int temp=arr[j];
                arr[j]=arr[j-1];
                arr[j-1]=temp;
            }
        }
    }
}
int main(void)
{
    int array[MAX],size;
    int i;
    printf("Kac elemanli:");
    scanf("%d",&size);
    for(i=0; i<size; i++){
        scanf("%d",&array[i]);
    }
    bubbleSort(array,size);
    for(i=0; i<size; i++){
        printf("%d\t",array[i]);
    }
}
