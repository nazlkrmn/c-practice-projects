#include<stdio.h>
#include<stdlib.h>
int ortancadeger(int arr[],int p,int r);

void quickSort(int arr[],int p, int r)
{
    int q;
    if(p<r)
    {
        q=ortancadeger(arr,p,r);
        quickSort(arr,p,q-1);
        quickSort(arr,q+1,r);
    }
}
int ortancadeger(int arr[],int p,int r)
{
    int temp;
    int x=arr[r];
    int i=p-1;

    for(int j=p; j<=r-1 ; j++)
    {
        if(arr[j]<=x)
        {
            i++;
            temp=arr[i];
            arr[i]=arr[j];
            arr[j]=temp;
        }
    }
    temp=arr[i+1];
    arr[i+1]=arr[r];
    arr[r]=temp;
    return i+1;
}

int main(void)
{
    int array[]={10,7,8,9,1,5};
    int n=sizeof(array)/sizeof(array[0]);

    quickSort(array,0,n-1);
    for(int i=0; i<n; i++)
    {
        printf("%d\t",array[i]);
    }
}