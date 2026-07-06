#include<stdio.h>
#include<stdlib.h>

int main()
{
    int number1,number2;
    printf("enter two number:");
    scanf("%d %d",&number1,&number2);

    if(number1>number2)
    {
        printf("number1 is greater than number2 variable\n");
    }
    else if(number2>number1)
    {
        printf("number2 is greater than number1 variable\n");
    }
    else
    {
        printf("number1 is equal number2 variable");
    }
    return 0;
}