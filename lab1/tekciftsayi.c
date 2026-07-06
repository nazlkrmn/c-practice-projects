#include<stdio.h>
#include<stdlib.h>

/*bir sayi gir,tek mi çift mi ekrana yazdır*/
int main()
{
    int number;
    printf("Enter a number:");
    scanf("%d",&number);
    if(number%2==0){
        printf("%d is  a even number",number);
    }else{
        printf("%d is a odd number",number);
    }
    return 0;
}