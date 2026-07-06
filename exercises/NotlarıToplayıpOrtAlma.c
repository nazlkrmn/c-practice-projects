#include<stdio.h>

int main()
{
    int i;
    float examGrade,sumGrade;
    i=1;
    examGrade=0.0;
    sumGrade=0.0;

    do{
        printf("%dth examGrade:",i);
        scanf("%f",&examGrade);

        if(examGrade<0){
            printf("Please enter a positive number!\n");
            continue;
        }else{
            sumGrade+=examGrade;
        }
        i++;
    }while(examGrade!=0);

    printf("\nYou entered %d examGrades\n",i-2);
    printf("average:%.2f\n",sumGrade/(i-2));
    return 0;
}