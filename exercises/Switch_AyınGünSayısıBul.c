#include<stdio.h>
#include<stdlib.h>

int main()
{
    int monthnumber;
    printf("Which month:");
    scanf("%d",&monthnumber);

    switch(monthnumber){
        case 1:
        case 3:
        case 5:
        case 7:
        case 8:
        case 10:
        case 12:printf("There are 31 days in the %dth month\n",monthnumber);
        break;
        case 4:
        case 6:
        case 9:
        case 11:printf("There are 30 days in the %dth month\n",monthnumber);
        break;
        case 2:printf("There are 28 or 29 days in the %dth month\n",monthnumber);
        break;
    }
    return 0;
}