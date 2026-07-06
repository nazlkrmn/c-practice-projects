#include<stdio.h>
#include<stdlib.h>

void karaktersiralama(char *,int);
int main()
{
    char dizi[7]={'Y','a','z','i','l','i','m'};
    int size;
    size=sizeof(dizi)/sizeof(dizi[0]);
    karaktersiralama(dizi,size);
    return 0;
}

void karaktersiralama(char *dizi,int size)
{
    int i=0,j=0;
    for(i=0; i<size+1; i++){     //satir sayisi için=size+1
        for(j=i; j<size; j++){
            printf("%c",*(dizi+j));
        }
        for(j=0; j<i; j++){
            printf("%c",*(dizi+j));
        }
        printf("\n");
    }
}


