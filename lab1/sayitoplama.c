#include<stdio.h>
#include<stdlib.h>

/*2 sayıyı girdi olarak al ve topla*/
int main()
{
    int number1,number2,sum=0;
    printf("enter two number:");
    scanf("%d%d",&number1,&number2);

    sum=number1+number2;
    printf("Sum:%d",sum);
    return 0;
}