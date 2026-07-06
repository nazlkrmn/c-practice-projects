#include<stdio.h>

int main()
{
    int i,j,row,a;
    char letter;

    printf("Please enter a letter:");
    scanf("%c",&letter);
    printf("Please enter the number of row(only odd number):");
    scanf("%d",&row);
    a=(row/2+3/2);

    for(i=0; i<row; i++){
        if(i<row/2+3/2)
          a--;
        else
          a++;
        for(j=1; j<=a; j++)
          printf("  ");

       printf("%c\n",letter);
    }
    return 0;
}