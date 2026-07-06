#include<stdio.h>
#include<stdlib.h>
//STRUCT'I FONKSİYONLARLA KULLANMA

struct info{
    char *name;
    int age;
};
void showMe(struct info ); // fonksiyon bildirimi
void main()
{
    struct info x;
    x.name="Nazlican";
    x.age=22;
    showMe(x);
}
void showMe(struct info x){
    printf("Name:%s\n",x.name);
    printf("Age:%d\n",x.age);
}