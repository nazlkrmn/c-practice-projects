#include<stdio.h>
#include<stdlib.h>
#include<math.h>

void dizisiralama();
void diziyazdir();

int i,array[7];

int main()
{
    printf("Dizi degerlerini girin:");
    for(i=0; i<7; i++){
        scanf("%d",&array[i]);
    }
    printf("\nSiralamadan once:\n");
    diziyazdir();
    printf("\nDizisiralaniyor...\n");
    dizisiralama();
    printf("\nSiralandiktan sonra:\n");
    diziyazdir();
    printf("\n");
    return 0;
}

void dizisiralama(){    //BURASI ÇOK ÖNEMLİ!!!!!
    int j,reserve;
    for(i=0; i<7; i++){
        for(j=i+1; j<7; j++){
            if(array[j]<array[i]){
                reserve=array[i];
                array[i]=array[j];
                array[j]=reserve;
            }
        }
    }
}

void diziyazdir(){
    for(i=0;i<7;i++){
        printf("%d\t",array[i]);
    }
    printf("\n");
}