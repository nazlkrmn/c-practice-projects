#include<stdio.h>
#include<stdlib.h>
//Mevcut bir variable türüne takma bir isim koymamızı sağlar
//örnek-> unsigned long long ull deriz -> ull x
//örnek ->long long int lli -> lli x

//ÖRNEK1
/*
typedef int i;
int main(void)
{
    i x,y;
    x=7;
    y=45;
    printf("%d\t%d\n",x,y);
}
ÇIKTI=7    45*/



//ÖRNEK2
/*
typedef char name[30];
int main(void)
{
    name n1="Mertcan";
    printf("%s\n",n1);
}
ÇIKTI= Mertcan*/



//ÖRNEK3
typedef struct{
    char *name;
    int age;
    float weight;
}Student;  //struct'a isim verdik

int main(void)
{
    Student s1={"Nazli",28,62.5};
    Student s2={"Ceren",25,66.7};

    printf("\nYour Name:%s\n",s1.name);
    printf("Your Age:%d\n",s1.age);
    printf("Your Weight:%.2f\n\n",s1.weight);

    printf("Your Name:%s\n",s2.name);
    printf("Your Age:%d\n",s2.age);
    printf("Your Weight:%.2f\n",s2.weight);
}
