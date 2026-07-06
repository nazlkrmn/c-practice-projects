#include<stdio.h>
#include<stdlib.h>

int main()
{
    int bookPrice,orderQuantity;//kitabın fiyatıve siparis miktarı
    float discountRate,noDiscountPrice,discountPrice,sum;//indirim oranı,indirimsiz fiyatı,kitabın indirimli fiyatı,toplam
    bookPrice=20;
    orderQuantity=0;

    printf("Kac adet kitap siparis vermek istiyorsunuz:");
    scanf("%d",&orderQuantity);

    if(orderQuantity>=60)
    {
        discountRate=0.30;
    }
    else 
    {
        if(orderQuantity>=30 && orderQuantity<60)
        {
            discountRate=0.20;
        }
        else if (orderQuantity>=10 && orderQuantity<30)
        {
            discountRate=0.12;
        }
        else
        {
            discountRate=0.01;
        }
    }
    noDiscountPrice=bookPrice*orderQuantity;
    printf("Kitabin indirimsiz tutari:%.2f TL\n",noDiscountPrice);
    discountPrice=orderQuantity*bookPrice*discountRate;
    printf("Indirim tutari:%.2f TL\n",discountPrice);
    sum=noDiscountPrice-discountPrice;
    printf("Siparisinizin toplam tutari:%.2f TL",sum);
    return 0;
}