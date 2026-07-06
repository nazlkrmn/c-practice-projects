#include<stdio.h>
#include<stdlib.h>
#include<math.h>
/*Nokta ile biten bir cümleyi karakter array'e okutalım.Sonra cümlede kaç tane A ve E karakteri olduğunu hesaplayalım.*/

void countCharacters(char x[]);
char x[100];
int i;

int main()
{
    printf("Enter a sentence:");
    do{
        scanf("%c",&x[i]);
        i++;
    }while(x[i-1]!='.');    //(i-1) oluyor çünkü en son index yani i enter tuşuna aittir
    countCharacters(x);
    return 0;

}
void countCharacters(char x[]){

    int i,aCount=0,eCount=0;
    for(i=0; x[i]!='.'; i++){
        if(x[i]=='A'   || x[i]=='a')
            aCount++;
        if(x[i]=='E'  ||  x[i]=='e')     
            eCount++;
    }
    printf("Toplam A/a sayisi:%d\n",aCount);
    printf("Toplam E/e sayisi:%d\n",eCount);
    return 0;
}
