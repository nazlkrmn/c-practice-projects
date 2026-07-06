#include<stdio.h>
#include<stdlib.h>

void selectionSort(int arr[], int size)
{
    int i, j, minimumindex;
    for (i = 0; i < size - 1; i++) {
        minimumindex = i;

        for (j = i + 1; j < size; j++) {
            if (arr[j] < arr[minimumindex]) {
                minimumindex = j;
            }
        }

        if (minimumindex != i) {
            int temp = arr[i];
            arr[i] = arr[minimumindex];
            arr[minimumindex] = temp;
        }
    }
}

int main(void)
{
    int array[10],size;
    int i;
    printf("Kac elemanli:");
    scanf("%d",&size);
    for(i=0; i<size; i++)
    {
        scanf("%d",&array[i]);
    }
    selectionSort(array,size);
    for(i=0; i<size; i++)
    {
        printf("%d\t",array[i]);
    }
}