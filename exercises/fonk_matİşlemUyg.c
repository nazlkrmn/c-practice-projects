#include<stdio.h>
#include<stdlib.h>

void menu();
int min();
int max();
int kare();
int kup();
int mutlak();

int main()
{
    int choose=0,x,y;
    printf("\n");
    menu();
    printf("\nChoose a number(1-5):");
    scanf("%d",&choose);
    printf("\n");
    switch(choose){
        case 1:printf("Enter two numbers:");
               scanf("%d %d",&x,&y);
               printf("Min:%d\n",min(x,y));
               break;
        case 2:printf("Enter two numbers:");
               scanf("%d %d",&x,&y);
               printf("Max:%d\n",max(x,y));
               break;
        case 3:printf("Enter a number:");
               scanf("%d",&x);
               printf("Kare:%d",kare(x));
               break;
        case 4:printf("Enter a number:");
               scanf("%d",&x);
               printf("Kup:%d",kup(x));
               break;
        case 5:printf("Enter a number:");
               scanf("%d",&x);
               printf("Mutlak Deger:%d",mutlak(x));
               break;
        default:printf("\nYou should have chosen a number between 1 and 5\n");              
    }
    return 0;
}

void menu(){
    printf("***********\n");
    printf("*   MENU  *\n");
    printf("***********\n");
    printf("1-Minimum\n");
    printf("2-Maksimum\n");
    printf("3-Kare Al\n");
    printf("4-Kup Al\n");
    printf("5-Mutlak Deger\n");
}
int min(int x, int y)
{
    if(x<y)
     return x;
    else
     return y;
}
int max(int x,int y){
    if(x>y)
     return x;
    else
     return y; 
}
int kare(int x){
    return x*x;
}
int kup(int x){
    return x*x*x;
}
int mutlak(int x){
    if(x<0)
     return x*(-1);
    else
     return x; 
}