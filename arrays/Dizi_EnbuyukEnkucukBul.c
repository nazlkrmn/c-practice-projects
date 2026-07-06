#include<stdio.h>
#include<stdlib.h>
#include<math.h>

/*Bİr sınıf en fazla 100 kişiden oluşabilir.Sınıfta bulunan öğrenci sayısını girdi olarak alıp her öğrencinin okul numarası ile 
notunu iki ayrı array'e okutalım.Sonuç olarak en düşük ve en yüksek notu alan öğrencileri ekrana yazdır.*/

int main()
{
    int size,i,big=0,small=100,bigIndex,smallIndex;
    int notes[100],studentno[100];

    printf("Enter class size:");
    scanf("%d",&size);

    for(i=0; i<size; i++){
        printf("Student no and notes:");
        scanf("%d %d",&studentno[i],&notes[i]);
    }
    for(i=0; i<size; i++){
        if(notes[i]>big){
            big=notes[i];
            bigIndex=i;
        }
    }
    for(i=0; i<size; i++){
        if(notes[i]<small){
            small=notes[i];
            smallIndex=i;
        }
    }
    printf("\n%d numarali ogrenci en yuksek notu %d almistir.",studentno[bigIndex],big);
    printf("\n%d numarali ogrenci en dusuk notu %d almistir.",studentno[smallIndex],small);
    return 0;

}