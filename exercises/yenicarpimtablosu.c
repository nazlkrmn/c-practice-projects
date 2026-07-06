#include<stdio.h>
void main()
{
    int i,j,k;
    printf("\tCARPIM TABLOSU\t\n");
    printf("---------------------------\n");
    for(i=1; i<=10; i++)
    {
        for(j=1; j<=10; j++)
        {
            k=i*j;
            printf("\t%dx%d = %d\n",i,j,k);
        }
        printf("---------------------------\n");


    }
}
