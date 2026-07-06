#include<stdio.h>

int main()
{
    int number,i;
    number=0;
    i=2;   //en küçük asal sayı 2'dir,çünkü 1 herkesle bölünür

    printf("Enter a positive number:");
    scanf("%d",&number);
    
    if(number<0){
        printf("Please enter a positive number\n");
        return 0;
    }
    while(i<=number/2){
        if(number%i==0){
            printf("%d divided by %d so it can't be a prime number",number,i);
            return 0;
        }
        i++;
    }
    printf("%d is a prime number",number);
    return 0;
}