#include<stdio.h>
#include<stdlib.h>

/*Max 5 basamaklı sayının basamaklarındaki rakamları diziye atan ve ekrana basan program*/

int main()
{
    int dizi[5],i,sayi;

    printf("sayi giriniz:");
    scanf("%d",&sayi);

    for(i=0; i<5; i++){
        dizi[i]=sayi%10;
        sayi=(sayi-(sayi%10))/10;
    }
    
    for(i=4; i>=0; i--){
        printf("%d\t",dizi[i]);

    }
    return 0;
}