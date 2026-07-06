#include<stdio.h>

/*mükemmel sayı:kendisi hariç pozitif tam bölenlerinin toplamına eşit olan sayıya denir.ÖR:6,28,496,8128*/

int main()
{
    int i,number,top=0;
    printf("Enter a number:");
    scanf("%d",&number);

    for(i=1; i<=number/2; i++){
        if(number%i==0) 
         top+=i;
    }
    if(number==top)
     printf("%d mukemmel sayidir",number);
    else
     printf("%d mukemmel sayi degildir",number);
    
    return 0;

}