#include<stdio.h>
#include<stdlib.h>
#include<math.h>

/*100 defa zarı sallayıp attıktan sonra zarın üstündeki sayılar kaç defa geldi?*/
int main()
{
    int i,dice,howmany[7]={0,0,0,0,0,0,0};   //index 0'ı sıfır kabul et,diğerlerine küpün üstündeki sayılar gelicek
    srand(time(NULL));
    for(i=1; i<=100; i++){
        dice=rand()%6+1;  // 1-6 arası rastgele sayılar
        howmany[dice]++;
    }

    printf("Zar Numarasi\tKac Defa Geldi?\n");
    for(i=1; i<7; i++){
        printf("\t%d\t\t%d\n",i,howmany[i]);
    }

    return 0;
}