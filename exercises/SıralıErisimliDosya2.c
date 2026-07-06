#include<stdio.h>

//SIRALI ERİŞİMLİ DOSYA UYGULAMASI
int main(void)
{
    int secim,hesapNo;
    double bakiye;
    char ad[20];

    FILE *mfPtr;
    if((mfPtr =fopen("musteri.dat","r")) == NULL)
        printf("Dosya acilamadi!\n");
    else
    {
        printf("Secim yapiniz\n"
               "1-Hesapta para olmayan hesaplar\n"
               "2-Borclu olan hesaplar\n"
               "3-Hesapta para olan hesaplar\n"
                "4-Cikis\n");
        scanf("%d",&secim);        

        while(secim!=4)
        {
            fscanf(mfPtr, "%d%s%lf",&hesapNo,ad,&bakiye);
            switch(secim)
            {
                case 1:     printf("\nPara Olmayan Hesaplar:\n");
                            while(!feof(mfPtr)){
                                if(bakiye == 0)
                                   printf("%10d%13s%7.2f","HesapNo","Ad","Bakiye");
                                fscanf(mfPtr, "%d%s%lf", &hesapNo,ad,&bakiye);   
                            }break;
                           
                case 2:     printf("Borclu Hesaplar:\n");   
                            while(!feof(mfPtr)){
                                if(bakiye < 0)
                                   printf("%10d%13s%7.2f","HesapNo","Ad","Bakiye");
                                fscanf(mfPtr, "%d%s%lf", &hesapNo,ad,&bakiye);   
                            }break;
                
                case 3:     printf("Para Olan Hesaplar:\n");
                            while(!feof(mfPtr)){
                                if(bakiye > 0)
                                   printf("%10d%13s%7.2f","HesapNo","Ad","Bakiye");
                                fscanf(mfPtr, "%d%s%lf", &hesapNo,ad,&bakiye);   
                            }break;            
                            
            }//switch bitti
            rewind(mfPtr);  //dosya işaretçisini başa döndürdüm
            printf("-> ");
            scanf("%d",&secim);

        }// while döngüsü bitti
        printf("Program sonlandi\n");
        fclose(mfPtr); //dosyayı kapattım
    }    
}