#include<stdio.h>

/*rows=satır   space =bosluk*/

int main()
{
    int space,rows,i,j,number=1;
    printf("Enter the number of rows:");
    scanf("%d",&rows);

    for(i=0; i<rows; i++){    //satır atlamak için
        for(space=0; space<=rows-i; space++)    //bosluk bırakmak için 
        printf("  ");
        for(j=0; j<=i; j++){   //bosluktan sonra yazılacak sayı için
          if(j==0  ||  i==0)
          number=1;
          else
          number=number*(i-j+1)/j;

          printf("%4d",number);
        }
    printf("\n");    
    }
    return 0;
}