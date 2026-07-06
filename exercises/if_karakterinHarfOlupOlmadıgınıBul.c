#include<stdio.h>
#include<stdlib.h>

/*Girilen karakterin harf olup olmadığını,küçük mü büyük harf mi olduğunu bulan program*/

int main()
{
    char character;
    printf("Enter a character:");
    scanf("%c",&character);

    if (character>='A' && character<='Z'){
        printf("%c buyuk harflidir\n",character);
    }
    else if(character>='a' && character<='z'){
        printf("%c kucuk harflidir\n",character);
    }
    else{
        printf("%c bir harf degildir\n",character);
    }
    return 0;

}
