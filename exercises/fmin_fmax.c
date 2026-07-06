#include <stdio.h>
#include <stdlib.h>
#include<math.h>

int main(){
    double x=7.12,y=19.32;
    printf("max:%.2f\n",fmax(x,y));
    printf("min:%.2f\n",fmin(x,y));
    return 0;
}