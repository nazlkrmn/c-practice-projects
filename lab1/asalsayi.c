#include<stdio.h>
#include<stdlib.h>

/*2-100 arasındaki asal sayıları ekrana yazdır*/

int main()
{
    int i=2,number;

    for(number=2; number<=100; number++){
        while(i<=number/2){
            if(number%i==0){
                break;
            }
            else
              printf("%d\n",number);
          i++;
        }
    }
    return 0;  
}