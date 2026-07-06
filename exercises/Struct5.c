#include<stdio.h>
#include<stdlib.h>
//STRUCT'I POİNTERLARLA KULLANMA
struct books{
    char* bookname;
    char* writer;
    int page; 
    int year;
};
void printMe(struct books*);  //yazdırmak için oluşturulan fonksiyon
void main()
{
    struct books x;
    struct books z;
    struct books *y;
    y=&x;
    (*y).bookname="Rezonans Kanunu";
    (*y).writer="Pierre Franckh";
    (*y).page=206;
    (*y).year=2019;
    printMe(y);


    y=&z;
    (*y).bookname="Ali Baba";
    (*y).writer="Mesut Yilmaz";
    (*y).page=123;
    (*y).year=2020;
    printMe(y);
}
void printMe(struct books *ptr){
    printf("\nBook Name:%s\n",(*ptr).bookname);
    printf("Writer:%s\n",(*ptr).writer);
    printf("Page:%d\n",(*ptr).page);
    printf("Year:%d\n\n",(*ptr).year);
}