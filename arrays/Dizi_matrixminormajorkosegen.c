#include<stdio.h>
#include<stdlib.h>
#include<math.h>

/*  major           minor
        1 0 0 0 1
        0 1 0 1 0
        0 0 1 0 0
        0 1 0 1 0
        1 0 0 0 1   köşegenlerdeki 1 sayisini yazdirma örneği */

int main()
{
    int i,j,size;

    printf("Enter the size of the square matrix(x<10):");  //dizi boyutunu gir
    scanf("%d",&size);

    //ilk önce hepsini sıfırla
    int matrix[size][size];
    for(i=0; i<size; i++){
        for(j=0; j<size; j++){
            matrix[i][j]=0;
        }
    }

    //major köşesini doldur
    for(i=0; i<size; i++){
        matrix[i][i]=1;
    }
    
    //minor köşesini doldur
    do{
        int j=size-1;
        for(i=0; i<size; i++){      //daha kısa bir yol:major köşesi için matrix'in altına->    matrix[i][size-i-1]=1  kodunu yazabilirsin
            matrix[i][j]=1;
            j--;
        }
    }while(j=0);
    

    printf("\nYour array:\n");
    for(i=0; i<size; i++){
        for(j=0; j<size; j++){
            printf("%4d",matrix[i][j]);
        }
        printf("\n\n");

    
    }



    return 0;

}
