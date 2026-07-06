#include<stdio.h>
#include<math.h>


/* girilen sayını karekökünün tam sayı olup olmadığını bulan program*/

int main()
{
    int number,squareRoot;
    printf("Enter a positive number:",number);
    scanf("%d",&number);

    if(number<0){
        printf("Please do not do this\n!");
    }
    else{
        squareRoot=sqrt(number); //sayının karekökünü alma 'sqrt'
        if(squareRoot*squareRoot==number){
            printf("Square root of %d is an integer\n",number);
        }
        else{
            printf("No it is not!\n");
        }
    }
    return 0;
}