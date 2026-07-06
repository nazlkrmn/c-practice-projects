#include <stdio.h>
#include <stdlib.h>


/*BREAK KOMUTU
int main()
{  
    int i;
    for(i=0; i<=10; i++){
    if(i==7){
        break;
    }
    printf("%d\n",i);
    }
    return 0;
    CIKTI:0 1 2 3 4 5 6 




 int i=0;
 while (i<=10){
    if(i==5){
        break;
    }
    printf("%d\n",i);
    i++;
 }
 return 0;
 CIKTI:0 1 2 3 4
}
*/


/*CONTİNUE KOMUTU(döngüde bir şeyi atlamak için kullanılır)
int main()
{
    int i;
    for(i=0; i<=10; i++){
        if(i==5){
            continue;
        }
        printf("%d\n",i);
    }
    return 0;
    CIKTI:0 1 2 3 4 6 7 8 9 10 (5i yazmadı,atladı)
    




   int i=0;
   while(i<=10){
    if(i==6){
        i++;
        continue;
    }
    printf("%d\n",i);
    i++;
   }
   return 0;
   CIKTI: 0 1 2 3 4 5 78 9 10(6yı yazmadı,atladı)
}
*/