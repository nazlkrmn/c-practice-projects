#include<stdio.h>
#include<string.h>

//KLAVYEDEN GİRİLEN GÜN ADINA GÖRE HAFTANIN KAÇINCI GÜNÜ OLDUĞUNU HESAPLAYAN PROGRAM

int main()
{
    char gun[10];
    printf("Gun ismini giriniz:");
    scanf("%s",gun);

    if(strcmp(gun,"pazartesi") == 0)printf("Haftanin 1. gunu\n");
    else if(strcmp(gun,"sali") == 0)printf("Haftanin 2. gunu\n");
    else if(strcmp(gun,"carsamba") == 0)printf("Haftanin 3. gunu\n");
    else if(strcmp(gun,"persembe") == 0)printf("Haftanin 4. gunu\n");
    else if(strcmp(gun,"cuma") == 0)printf("Haftanin 5. gunu\n");
    else if(strcmp(gun,"cumartesi") == 0)printf("Haftanin 6. gunu\n");
    else printf("Haftanin 7. gunu\n");    
}