#include<stdio.h>
#include<stdlib.h>
//DOĞUM TARİHİ ALINAN KİŞİNİN BUGÜNE KADAR KAÇ YIL,AY,GÜN YAŞADIĞINI BULAN PROGRAM

struct myDate{
    int day;
    int month;
    int year;
};
int main()
{
    struct myDate x;   //doğum tarihi
    struct myDate y;   //bugunün tarihi

    printf("Enter your date of birth:");
    scanf("%d%d%d",&x.day,&x.month,&x.year);

    printf("Enter today's date:");
    scanf("%d%d%d",&y.day,&y.month,&y.year);
    
    if(x.day>y.day){
        y.day+=30;
        y.month-=1;
    }
    if(x.month>y.month){
        y.month+=12;
        y.year-=1;
    }

    printf("\nYou have lived ");
    printf("%d day, %d month, %d year ",y.day-x.day,y.month-x.month,y.year-x.year);
    printf("till now...\n\n");

    return 0;
}
