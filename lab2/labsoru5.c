#include<stdio.h>
#include<stdlib.h>
/*
int main()
{
    int a,b,c;
    char *p;
    int *q;
    double *s;

    a=3*sizeof(char);   //3
    b=2*sizeof(int);    //2*4=8 
    c=1*sizeof(double);   //8

    printf("%d\n%d\n%d\n",a,b,c);
    return 0;
}*/

/*
int main()
{
    int ary[4]={1,2,3,4};
    int *p=ary+2;
    printf("%d %d\n",p[-2],ary[*p]);  //dizinin içinden 1 4 aldı
    return 0;
}*/

/*
int main()
{
    int *ptr,a=10;
    ptr=&a;
    *ptr+=1;                       //prt içindeki degeri 1 arttırdım
    printf("%d\na=%d\n",*ptr,a);   //*ptr=11    a=11
    printf("%x\n",ptr);            //ptr adresini yazdır:61ff18
    return 0;
}*/


void main()
{
    double *m,**k,array[5]={1.0,2.0,3.0,4.0,5.0};
    m=array;
    printf("%.1f\n",*(m+1));     //2.0
    *(m+3)+=3.86;                //array[3]=4.0+3.86=7.9
    m+=2;                        //m=array[2]
    printf("%.1f\n",*(m+1));     //m=array[3]'ü istiyor ->7.9

    m=&array[3];    //
    k=&m;           //k=array[3]
    printf("%.1f\n",*(*(k)-1));     //k-1=array[3]-1   ->4.0-1=3.0
    printf("%p\n",*k);            //k'nın adresini gösterir

    m=m-1;       //m=array[3] 1 geri gitti yani -8byte alan
    printf("%p",m);    //k'nın adresi-8
}