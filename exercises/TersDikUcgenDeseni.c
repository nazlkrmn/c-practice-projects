#include<stdio.h>

int main()
{
    int i,j,sharp;
    sharp=0;

    printf("Enter the number of sharp:");
    scanf("%d",&sharp);

    for(i=1; i<=sharp; i++){
        for(j=sharp; j>=i; j--){
            printf("#");
        }
        printf("\n");
    }
    return 0;
    
}