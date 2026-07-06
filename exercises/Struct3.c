#include<stdio.h>
#include<stdlib.h>
//STRUCT'I DİZİLERLE KULLANMA

struct Books{
    char* bookname;
    char* writer;
    int page;
    int year;
};
void main()
{
    int i;
    struct Books x[2];
    x[0].bookname="Harry Potter ve Felsefe Tasi";
    x[0].writer="J.K Rowling";
    x[0].page=238;
    x[0].year=1999;

    x[1].bookname="Bu Ulke";
    x[1].writer="Cemil Meric";
    x[1].page=245;
    x[1].year=2012;

    for(i=0; i<2; i++){
        printf("%d.BOOK\n",i+1);
        printf("Book Name:%s\n",x[i].bookname);
        printf("Writer:%s\n",x[i].writer);
        printf("Page:%d\n",x[i].page);
        printf("Year:%d\n\n",x[i].year);
    }
}
