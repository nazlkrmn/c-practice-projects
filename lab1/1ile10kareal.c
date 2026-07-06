#include<stdio.h>
#include<stdlib.h>

/*1-10 arası tüm sayıların karesini alma*/
int main()
{
    int i,square;
    for(i=1; i<=10; i++){
        square=i*i;
        printf("%d*%d: %d\n",i,i,square);
    }
    return 0;
    
}
