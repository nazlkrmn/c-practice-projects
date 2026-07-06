#include<stdio.h>

int main()
{
    int i,j,number;
    printf("Enter a number value:");
    scanf("%d",&number);

    for(i=1; i<=number; i++){
        for(j=1; j<=i; j++){
            printf("%d",i);
        }
        printf("\n");
    }
    return 0;
}