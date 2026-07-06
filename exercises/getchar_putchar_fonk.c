#include<stdio.h>

int main()
{
    char c;
    printf("Ne Yapalim Menu \n");
    printf("    (a) Bir C Programi Yazalim\n");
    printf("    (b) Yuzmeye Gidelim\n");
    printf("    (c) TV Izleyelim\n");
    printf("Opsiyonlardan birini sec:   ");

    c=getchar();  //Kullanıcı seçimini al
    getchar();

    putchar('B');  //Ekrana B yazdır
    putchar('\n');
    c='Z';
    putchar(c);

    return 0;
}