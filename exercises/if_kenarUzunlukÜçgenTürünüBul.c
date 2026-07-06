#include<stdio.h>
#include<stdlib.h>

/* kenar uzunlukları girilen üçgen türünü bulan program
kenar uzunlukları:a,b,c
dar: (a*a)==(b*b)+(c*c)
geniş: (a*a)>(b*b)+(c*c)
dar:(a*a)<(b*b)+(c*c)
*/

int main()
{
    int a,b,c;
    char longestSide;
    printf("ucgen kenar uzunluklarini giriniz:");
    scanf("%d %d %d",&a, &b, &c);

    /*en uzun kenarı bul*/
    if (a>b && a>c){
        longestSide='a';
    }
    else if (b>a && b>c){
        longestSide='b';
    }
    else{
        longestSide='c';
    }

    if(longestSide=='a'){
        if((a*a)==(b*b)+(c*c)){
            printf("dik acili ucgen\n");
        }
        else if((a*a)<(b*b)+(c*c)){
            printf("dar acili ucgen\n");
         }
         else if((a*a)>(b*b)+(c*c)){
            printf("genis acili ucgen\n");
         }
         else{
            printf("girilen kenarlar bir ucgen olusturmaz");
         }
    }
    

    else if(longestSide=='b'){
        if((b*b)==(a*a)+(c*c)){
            printf("dik acili ucgen\n");
        }
        else if((b*b)<(a*a)+(c*c)){
            printf("dar acili ucgen\n");
        }
        else if((b*b)>(a*a)+(c*c)){
            printf("genis acili ucgen\n");
        }
        else{
            printf("girilen kenarlar bir ucgen olusturmaz\n");
        }
    }


    else{
        if((c*c)==(b*b)+(a*a)){
            printf("dik acili ucgen\n");
        }
        else if((c*c)<(b*b)+(a*a)){
            printf("dar acili ucgen\n");
        }
        else if((c*c)>(b*b)+(a*a)){
            printf("genis acili ucgen\n");
        }
        else{
            printf("girilen kenarlar bir ucgen olusturmaz\n");
        }
    }
    return 0;
}
