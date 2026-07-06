#include<stdio.h>
#include<stdlib.h>

/*4 basamaklı özel sayi
abcd=(ab+cd)^2
*/

int main()
{
    int number,newnumber,part1,part2;
    printf("Enter a number");
    scanf("%d",&number);
    //abcd
    part1=number/100; //ab
    part2=number%100; //cd
    newnumber=(part1+part2)*(part1+part2);
    if(number==newnumber){
        printf("%d ozel sayidir\n",number);
    }
    else{
        printf("%d ozel sayi degildir\n",number);
    }
    return 0;
}