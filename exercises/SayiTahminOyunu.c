#include<stdio.h>
#include<stdlib.h>
#include<math.h>

int main()
{
    int randomnumber,guessnumber,guesscount=0,score=100;
    srand(time(NULL));
    randomnumber=(rand()%100)+1;
    printf("1-100 arasinda rastgele bir sayi tuttum.\n");
    printf("Tahmin et!\n");

    while(guessnumber!=-1){
        printf("Tahmin sayisini gir:");
        scanf("%d",&guessnumber);
        if(guessnumber==-1)break;
        if(guessnumber<1  && guessnumber>100){
            printf("1-100 arasi demiştim!");
            continue;
        }
        guesscount++;
        if(guessnumber==randomnumber){
            printf("Tebrikler! %d. denemede buldun.\n",guesscount);
            break;
        }else{
            if(guessnumber>randomnumber){
                printf("Daha kucuk bir sayi girmelisin.\n");
            }else{
                printf("Daha buyuk bir sayi girmelisin.\n");
            }
        }
        score-=10;     
    } //while end
    printf("\nPuanin 100 uzerinden %d\n",score<0 ? 0:score);
    return 0;
}