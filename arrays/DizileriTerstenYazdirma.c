#include<stdio.h>
#include<stdlib.h>
#include<math.h>

int main()
{
    int i,number[7];

    printf("Enter array numbers:\n");
    for(i=0;i<7;i++){
        scanf("%d",&number[i]);
    }
    printf("\nOriginal Order:\t");  //orijinal sıralama
    for(i=0;i<7;i++){
        printf("%d\t",number[i]);
    }
    printf("\nReverse Order:\t");  //tersten sıralama
    for(i=6;i>=0;i--){
        printf("%d\t",number[i]);
    }

    return 0;

}