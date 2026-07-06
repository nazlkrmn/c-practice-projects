#include<stdio.h>
#include<stdlib.h>
//SABİTLERİN OLDUĞU BİR DİZİDİR(ilk deger sıfırdan itibaren başlar)


/*
enum Level{
    SMALL,
    MEDIUM,
    LARGE  //burada virgül kullanılmaz!!
};
int main(void)
{
    enum Level myConst;
    myConst=MEDIUM;
    printf("%d\n",myConst);
} 
ÇIKTI=1*/


//ÖRNEK2
/*
enum Level{
    SMALL=28,
    MEDIUM,
    LARGE  
};
int main(void)
{
    enum Level myConst;
    myConst=MEDIUM;
    printf("%d\n",myConst);
} 
ÇIKTI=29*/


//ÖRNEK3
/*
enum Level{
    SMALL=1,
    MEDIUM,
    LARGE,
    XLARGE
};
int main()
{
    enum Level myConst;
    myConst=XLARGE;
    switch(myConst){
        case 1:printf("Small Level\n");break;
        case 2:printf("Medium Level\n");break;
        case 3:printf("Large Level\n");break;
        case 4:printf("Xlarge Level\n");break;
    }
    return 0;
}
ÇIKTI=Xlarge Level*/


//ÖRNEK4 DOĞRU/YANLIŞ
/*
enum Correct{
    FALSE,
    TRUE
};
int main()
{
    enum Correct myConst;
    myConst=TRUE;
    if(myConst){
        printf("islem basarili ->%d\n",myConst);
    }
    else{
        printf("islem basarisiz ->%d\n",myConst);
    }
}
ÇIKTI=islem basarili ->1*/



//ÖRNEK5 AYLAR
/*
enum Month{
    JANUARY=1,
    FEBRUARY,
    MARCH,
    APRIL,
    MAY,
    JUN,
    JULY,
    AUGUST,
    OCTOBER,
    NOVEMBER,
    DECEMBER
};
int main(void)
{
    enum Month myConst;
    myConst=JUN;
    if(myConst==6 || myConst==7 || myConst==8){
        printf("Welcome to summer vacation!!!\n");
    }
    else{
        printf("It's school time again!\n");
    }
}
ÇIKTI=Welcome to summer vacation!!!*/



//ÖRNEK6 GÜNLER
enum Days{
    PAZARTESI=1,
    SALI,
    CARSAMBA,
    PERSEMBE,
    CUMA,
    CUMARTESI,
    PAZAR
};
int main(void)
{
    enum Days myConst;
    myConst=PAZAR;
    if( myConst==6 || myConst==7){
        printf("Hafta sonuuu");
    }
    else{
        printf("Hafta icii");
    }
}