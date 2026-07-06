#include<stdio.h>
#include<stdlib.h>
#include<math.h>
/*Bir cümlede her harften kaç tane olduğunu hesaplama*/

void countCharacters(char x[], int y[]);
int main()
{
    char x[100];
    int y[26],i=0;   //ingiliz alfabesi 26 harften oluşur
    printf("Enter a sentence:");
    do{
        scanf("%c",&x[i]);
        i++;
    }while( x[i-1]!='.' );
    countCharacters(x,y);
    for(i=0; i<26; i++){
        printf("%c/%c : %d\n",'A'+i,'a'+i, y[i]);  //A-Z arasını alır i de 26 ya kadar gider
    }
    return 0;
}
void countCharacters(char x[], int y[]){
    int i,j;
    for(i=0; i<26; i++){
        y[i]=0;     //ilk önce tüm harflerinin değerlerini sıfırlar sonra döngüyle arttırır
    }
    for( i=0; x[i]!='.' ; i++){

        if(x[i]>='A'  &&  x[i]<='Z')
          y[(int)x[i] - (int)'A']++;

        if(x[i]>='a'  &&  x[i]<='z')
          y[(int)x[i] -  (int)'a']++;
    }
}