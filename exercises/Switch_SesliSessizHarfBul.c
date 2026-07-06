#include<stdio.h>
#include<stdlib.h>

//vowel:sesli harf   consonant:sessiz harf
 

int main()
{
    char letter;
    printf("enter a letter:");
    scanf("%c",&letter);

    switch(letter){
        case 'a':
        case 'e':
        case 'i':
        case 'u':
        case 'o':printf("%c is a vowel\n",letter);break;
        default:printf("%c is a consonant ",letter);
                printf("or not a letter\n\n");break;
    }
    return 0;
}