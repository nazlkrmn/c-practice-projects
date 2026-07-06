#include<stdio.h>
#include<stdlib.h>
#include<math.h>

/*Dışarıdan array'e girilicek eleman sayısı ve dizinin değerleri girilsin.Dizideki tek ve çift sayıları ekrana yazdır*/
int main()
{
    int i,unit,numbers[100];    //unit:boyut

    printf("Enter a positive unit number:"); //dizinin boyutunu gir
    scanf("%d",&unit);


    printf("\nEnter array numbers:");
    for(i=0;i<unit; i++){
        scanf("%d",&numbers[i]);
    }
    printf("\nOdd Numbers:");
    for(i=0; i<unit; i++){
        if(numbers[i]%2==1){
            printf("%d\t",numbers[i]);
        }
    }
    printf("\nEven Numbers:");
    for(i=0; i<unit; i++){
        if(numbers[i]%2==0){
            printf("%d\t",numbers[i]);
        }
    }
    return 0;
    


}