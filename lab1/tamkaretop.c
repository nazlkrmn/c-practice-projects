#include<stdio.h>
#include<stdlib.h>

/*Klavyeden -1 girilene kadar girilen tam kare sayıların (4,9,25 gibi) toplamını bulup ekrana
yazdır*/

int main()
{
    int number,i,square,top=0;

        
    while(number!=-1){
        printf("enter a number:");
        scanf("%d",&number);
        if(number==-1)
         break;
        
        square=number*number;
        top+=square;
    }
    printf("Sum:%d",top);
    return 0;
}