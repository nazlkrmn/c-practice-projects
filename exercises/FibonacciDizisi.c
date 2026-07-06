#include <stdio.h>
#include <stdlib.h>

//fibonacci dizisi:1 1 2 3 5 8 13 21 34 55 89 ...

int main ()
{
    int i,first,second,third,number;
    first=1;
    second=1;
    third=1;
    printf("Enter a number:");
    scanf("%d",&number);
    printf("1 1");

    for(i=1; i<=number; i++){
        first=second;
        second=third;
        third=first+second;
        if(i<=number-2){     //number-2 nin mantığı önceden baştaki 1  1 i yazdırmış olmamdı 
            printf(" %d",third);
        }
    }
    return 0;

}