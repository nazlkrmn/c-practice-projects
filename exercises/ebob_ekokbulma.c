#include<stdio.h>

int main()
{
    int x,y,smallnumber,EBOB=0,EKOK=0;
    printf("EBOB ve EKOK'u bulunacak iki sayi giriniz:");
    scanf("%d %d",&x,&y);

    if(x<y)
       smallnumber=x;
    else
       smallnumber=y;

    for(int i=2; i<=smallnumber; i++){  //i'yi tanımlamayı yukarıda unutursan burada int diye tanımlanama imkanın var
        if( (x%i==0)  &&  (y%i==0))
         EBOB=i;
    } 
    if(EBOB!=0){
        EKOK=EBOB*(x/EBOB)*(y/EBOB);
        printf("%d ve %d sayilarinin ebobu:%d\n",x,y,EBOB);
        printf("%d ve %d sayilarinin ekoku:%d\n",x,y,EKOK);
    }else{ 
        EKOK=x*y;  // ebob 1 olunca yani aralarında asal sayıdır
        printf("%d ve %d sayilarinin ebobu:YOK\n",x,y);
        printf("%d ve %d sayilarinin ekoku:%d\n",x,y,EKOK);

    }
    return 0;

}
