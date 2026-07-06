#include<stdio.h>
#include<stdlib.h>   
//matrisin çarpım şartı: 1.matrisin satır sayisi=2.matrisin sutün sayisi
int main()
{
    int i,j,k,top=0;
    int x[50][50],y[50][50],carpim[50][50];
    int xsutun,xsatir,ysatir,ysutun;

    printf("x'in satir ve sutun sayisini gir:");
    scanf("%d%d",&xsatir,&xsutun);
    for(i=0; i<xsatir;i++){
        for(j=0; j<xsutun; j++){
            printf("x matris[%d][%d]=",i,j);
            scanf("%d",&x[i][j]);
        }
    }

    printf("y'nin satir ve sutun sayisini gir:");
    scanf("%d%d",&ysatir,&ysutun);
    if(ysutun!=xsatir)
      printf("Uzgunum, bu matrisler carpilamaz"); //şartı sağlamıyor!
    else{
        for(i=0; i<ysatir; i++){
            for(j=0; j<ysutun; j++){
                printf("y matris[%d][%d]=",i,j);
                scanf("%d",&y[i][j]);
            }
        }
    } 
    printf("\n");
    
    //iki matris çarpılıyor
    for(i=0; i<xsatir; i++){
        for(j=0; j<ysutun; j++){
            for(k=0; k<ysutun; k++){
                top+=x[i][k]*y[k][j];
                carpim[i][j]=top;
            
            }
            top=0;
            printf("carpim[%d][%d]= %d\n",i,j,carpim[i][j]);
        }
    }
return 0;
}