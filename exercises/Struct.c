#include<stdio.h>
#include<stdlib.h>
#include<math.h>

struct Car{
    char *brand;
    char *model;
    int year;
};
int main()
{
    struct Car c1={"Opel","Corsa",1991};
    struct Car c2={"Ford","Focus",1971};
    struct Car c3={"BMW","X5",1999};
    struct Car c4={"Toyota","Corolla",2012};

    printf("%s\t%s\t%d\n",c1.brand,c1.model,c1.year);
    printf("%s\t%s\t%d\n",c2.brand,c2.model,c2.year);
    printf("%s\t%s\t%d\n",c3.brand,c3.model,c3.year);
    printf("%s\t%s\t%d\n",c4.brand,c4.model,c4.year);
    
    return 0;
}