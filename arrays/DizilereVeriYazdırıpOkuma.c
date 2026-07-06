#include<stdio.h>
#include<stdlib.h>
#include<math.h>

int main()
{
    double myvalue,myarray[10];
    int choice,index;

    do{
        printf("Bir secim yap(cikis icin -1):\n");
        printf("\t1.Dizi icine deger ata\n");
        printf("\t2.Diziden deger oku\n");
        scanf("%d",&choice);

        if(choice==-1)break;
        if(choice!=1   &&  choice!=2){
             printf("Benimle dalga mi geciyorsun?\n");
             continue;
        }
        printf("Dizinin index numarasini gir:");
        scanf("%d",&index);
        if(index<0  ||  index>9){
            printf("Index araligi 1-9 olmali!\n");
            continue;
        }
        switch(choice){
            case 1:printf("\nDiziye atayacagin degeri gir:");
                   scanf("%lf",&myvalue);
                   myarray[index]=myvalue;
                   printf("Deger atama islemi basariyla tamamlandi.\n\n");
                   break;
            case 2:printf("myarray[%d]=%.2lf\n\n",index,myarray[index]);
                   break;       
        }
    }while(choice!=-1);
    return 0;
}