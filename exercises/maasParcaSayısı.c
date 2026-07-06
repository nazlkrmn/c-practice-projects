#include<stdio.h>

//ELEMANLARA NORMAL MAAŞ VE ÜRETTİĞİ PARÇA SAYISI BİLGİLERİ ALARAK ALACAĞI TOPLAM MAAŞI HESAPLAYAN PROGRAM

int main()
{
    int maas,parca;
    printf("\nAlinan maas ne kadar:");
    scanf("%d",&maas);
    printf("Tamamlanan parca sayisi:");
    scanf("%d",&parca);

    if(parca>0  && parca<10)
     maas+=5000;
    else if(parca>=10  &&  parca<30)
     maas+=8000;
    else
     maas+=12000;
     
    printf("Toplam maas:%d\n",maas);

    return 0;
}
