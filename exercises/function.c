#include<stdio.h>
#include<stdlib.h>


/*void message(){
    printf("now l can write a function\n");
}
int main()
{
    message();  //fonksiyonu çağırıyorum
    return 0;
}
ÇIKTI:now l can write a function
*/


/*
void message(){
    printf("now l can write a function\n");
}
void namelist(char name[]){
    printf("hello %s\n",name);
}
int main(){
    namelist("mertcan");
    namelist("ayse");
    namelist("nedim");
    return 0;
}
ÇIKTI:hello mertcan
      hello ayse
      hello nedim
*/




/*
void namelist(char name[],int age){
    printf("%s:You are %d years old\n",name,age);
}
int main()
{
    namelist("mertcan",19);
    namelist("ayse",47);
    namelist("nedim",52);
    return 0;
}
ÇIKTI:mertcan:you are 19 years old
      ayse:you are 47 years old
      nedim:you are 52 years old
*/


/*-FONKSİYOLARIN DİZİLERLE KULLANIMI-*/
/*
void number(int dizi[6]){
    int i;
    for(i=0; i<6; i++){
        printf("%d\n",dizi[i]);
    }
}
int main()
{
    int dizi[6]={10,20,30,40,50,60};  //diziyi tanımladım
    number(dizi);
    return 0;
}
ÇIKTI:alt alta 10 20 30 40 50 60
*/

/*-FONKSİYONLARDA RETURN KULLANIMI-*/

/*
int sumnumbers(int x,int y){
    return x+y;
}
int main()
{
    int number=sumnumbers(2,7);
    printf("result is %d\n",number);
    return 0;
} 
ÇIKTI:result is 9
*/

/*
int cikarma(int,int);   //fonksiyon bildirimi
int toplama(int,int);

int main()
{
    int number=cikarma(toplama(9,5),4);
    printf("result is %d",number);
    return 0;
}
int cikarma(int x,int y){   //fonksiyonda çalıştırılacak kodlar
    return x-y;
}
int toplama(int x, int y){
    return x+y;
}
ÇIKTI:result is 10
*/




/*-FONKSİYON BİLDİRİMİ-*/
void message ();  //declaration(bildirim)
int sumnumber(int,int);

int main()
{
    int result=sumnumber(5,11);
    printf("result is %d\n",result);
    message();
    return 0;
}

void message(){    //defination (fonk. tanımı)
    printf("I love C language\n");
}
int sumnumber(int x,int y){
    return x+y;
}
