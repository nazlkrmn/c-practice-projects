#include<stdio.h>
#include<stdlib.h>

/* Dört işlem operatörlerinden birini ve iki reel sayıyı girdi olarak alan ve girilen operatörlere
göre işlem sonucunu bulan program*/

int main()
{
    char operator;
    float number1,number2;
    printf("Choose operator(+,-,*,/):");
    scanf("%c",&operator);
    printf("Enter two number:");
    scanf("%f %f",&number1,&number2);
    printf("\noperator=%c\nnumber1=%f\nnumber2=%f\n",operator,number1,number2);

    switch(operator){
        case'+':printf("%f",number1+number2);break;
        case'-':printf("%f",number1-number2);break;
        case'*':printf("%f",number1*number2);break;
        case'/':printf("%f",number1/number2);break;
        default:printf("you entered the wrong operator\n\n");
    }
    return 0;
}