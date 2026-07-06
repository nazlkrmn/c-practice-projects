#include<stdio.h>
#include<stdlib.h>
#include<time.h>   //zamanı ölçmek için
#define SIZE 30000 //eleman sayısı tanımlandı

//PD2 ÖDEV:30 bin elemanlı bir dizi oluştur.Dizideki değerlerin her biri farklı bir değer alsın.
//Bu diziyi insertion,selection,bubble sıralamasına göre(büyükten küçüğe-küçükten büyüge)tamamlanma sürelerini bul

double bubbleSort_buyuktenkucuge(int [],int);
double bubbleSort_kucuktenbuyuge(int [],int);
double insertionSort_buyuktenkucuge(int [],int);
double insertionSort_kucuktenbuyuge(int [],int);
double selectionSort_buyuktenkucuge(int [],int);
double selectionSort_kucuktenbuyuge(int [],int);
double quickSort_buyuktenkucuge(int [],int,int);
double quickSort_kucuktenbuyuge(int [],int,int);
int ortancadegerkb(int [],int,int);   //quicksort için küçüktenbüyüge pivot değer bulmak için uyg. fonksiyon bildirimi
int ortancadegerbk(int [],int,int); //büyüktenküçüğe


void kaliciDizi(int *hedef,int *kaynak,int size)     //KULLANIM NEDENİ EN ALTTA YAZIYOR
{
    for(int i=0; i<size; i++)
    {
        hedef[i]=kaynak[i];
    }
}
int main()
{
    int i;
    int *array;  //dizi için pointer kullandım
    srand(time(NULL));   //farklı değerler ataması için
    array=(int *) malloc(sizeof(int)*SIZE);  //bellekte gerekli alan ayrıldı

    //belleğin kontrol noktası
    if(array==NULL)
    {
        printf("Bellekte gerekli alan ayrilamadi!");
        return 1;
    }

    for(i=0; i<SIZE ;i++)
    {
        *(array+i)=rand()%500000; //random değer ataması
    }  

    printf("\nDIZI SIRALAMA ISLEMLERI TAMAMLANIYOR...\n\n");


    int *dizikopya=(int *)malloc(sizeof(int)*SIZE);

    kaliciDizi(dizikopya,array,SIZE);
    double a=bubbleSort_buyuktenkucuge(dizikopya,SIZE);
    kaliciDizi(dizikopya,array,SIZE);
    double b=bubbleSort_kucuktenbuyuge(dizikopya,SIZE);
    if(a<b){
        printf("->Bubble Sort buyukten kucuge olan siralama daha hizlidir.\n");
    }
    else{
        printf("->Bubble Sort kucukten buyuge olan siralama daha hizlidir.\n");
    }

    kaliciDizi(dizikopya,array,SIZE);
    double c=insertionSort_buyuktenkucuge(dizikopya,SIZE);
    kaliciDizi(dizikopya,array,SIZE);
    double d=insertionSort_kucuktenbuyuge(dizikopya,SIZE);
    if(c<d){
        printf("->Insertion Sort buyukten kucuge olan siralama daha hizlidir.\n");
    }
    else{
        printf("->Insertion Sort kucukten buyuge olan siralama daha hizlidir.\n");
    }

    kaliciDizi(dizikopya,array,SIZE);
    double e=selectionSort_buyuktenkucuge(dizikopya,SIZE);
    kaliciDizi(dizikopya,array,SIZE);
    double f=selectionSort_kucuktenbuyuge(dizikopya,SIZE);
    if(e<f){
        printf("-> Selection Sort buyukten kucuge olan siralama daha hizlidir.\n");
    }
    else{
        printf("->Selection Sort kucukten buyuge olan siralama daha hizlidir.\n");
    }

    kaliciDizi(dizikopya,array,SIZE);
    double g=quickSort_buyuktenkucuge(dizikopya,0,SIZE-1);
    kaliciDizi(dizikopya,array,SIZE);
    double h=quickSort_kucuktenbuyuge(dizikopya,0,SIZE-1);
    if(g<h){
        printf("->Quick Sort buyukten kucuge olan siralama daha hizlidir.\n");
    }
    else{
        printf("->Quick Sort kucukten buyuge olan siralama daha hizlidir.\n");
    }

    free(dizikopya);
    free(array);  //belleği temizledim
}
//main bitti
double bubbleSort_kucuktenbuyuge(int arr[], int size)
{
    clock_t basla, bitir;
    double zaman_farki;
    basla=clock();
    int i,j;
    for(i=0; i<size; i++){
        for(j=1; j<size-i; j++){
            if(arr[j-1] > arr[j]){
                int temp= arr[j];
                arr[j]= arr[j-1];
                arr[j-1]= temp;
            }
        }
    }
    bitir=clock();
    zaman_farki=((double)(bitir - basla))  /CLOCKS_PER_SEC;
    return zaman_farki;
}


double bubbleSort_buyuktenkucuge(int arr[], int size)
{
    clock_t basla, bitir;
    double zaman_farki;
    basla=clock();
    int i,j;
    for(i=0; i<size; i++){
        for(j=1; j<size-i; j++){
            if(arr[j-1] < arr[j]){
                int temp= arr[j];
                arr[j]= arr[j-1];
                arr[j-1]= temp;
            }
        }
    }
    bitir=clock();
    zaman_farki=((double)(bitir - basla))  /CLOCKS_PER_SEC;
    return zaman_farki;
}
/**************************************************************************************** */
double insertionSort_buyuktenkucuge(int arr[],int size)
{
    clock_t basla, bitir;
    double zaman_farki;
    basla=clock();
    int i,j;
    int eleman;
    for(i=1; i<size; i++)
    {
        eleman=arr[i];
        j=i-1;
        while(j>=0  &&  arr[j]<eleman)
        {
            arr[j+1]=arr[j];
            j--;
        }
        arr[j+1]=eleman;
    }
    bitir=clock();
    zaman_farki=((double)(bitir - basla))  /CLOCKS_PER_SEC;
    return zaman_farki;
}

double insertionSort_kucuktenbuyuge(int arr[],int size)
{
    clock_t basla, bitir;
    double zaman_farki;
    basla=clock();
    int i,j;
    int eleman;
    for(i=1; i<size; i++)
    {
        eleman=arr[i];
        j=i-1;
        while(j>=0  &&  arr[j]>eleman)
        {
            arr[j+1]=arr[j];
            j--;
        }
        arr[j+1]=eleman;
    }
    bitir=clock();
    zaman_farki=((double)(bitir - basla))  /CLOCKS_PER_SEC;
    return zaman_farki;
}

//***********************************************************************************/
double selectionSort_kucuktenbuyuge(int arr[], int size)
{
    clock_t basla, bitir;
    double zaman_farki;
    basla=clock();
    int i, j, minimumindex;
    for (i=0; i<size-1; i++) {
        minimumindex=i;

        for (j=i+1; j<size; j++) {
            if (arr[j] < arr[minimumindex]) {
                minimumindex=j;
            }
        }

        if (minimumindex != i) {
            int temp=arr[i];
            arr[i]=arr[minimumindex];
            arr[minimumindex]=temp;
        }
    }
    bitir=clock();
    zaman_farki=((double)(bitir - basla))  /CLOCKS_PER_SEC;
    return zaman_farki;
}

double selectionSort_buyuktenkucuge(int arr[], int size)
{
    clock_t basla, bitir;
    double zaman_farki;
    basla=clock();
    int i, j, minimumindex;
    for (i=0; i<size-1; i++) {
        minimumindex=i;

        for (j=i+1; j<size; j++) {
            if (arr[j] > arr[minimumindex]) {
                minimumindex=j;
            }
        }

        if (minimumindex != i) {
            int temp=arr[i];
            arr[i]=arr[minimumindex];
            arr[minimumindex]=temp;
        }
    }
    bitir=clock();
    zaman_farki=((double)(bitir - basla))  /CLOCKS_PER_SEC;
    return zaman_farki;
}

/********************************************************************************** */
double quickSort_kucuktenbuyuge(int arr[],int p, int r)   //p=0 r=size-1
{
    clock_t basla, bitir;
    double zaman_farki;
    basla=clock();
    int q;
    if(p<r)
    {
        q=ortancadegerkb(arr,p,r);
        quickSort_kucuktenbuyuge(arr,p,q-1);
        quickSort_kucuktenbuyuge(arr,q+1,r);
    }
    bitir=clock();
    zaman_farki=((double)(bitir - basla))  /CLOCKS_PER_SEC;
    return zaman_farki;
}

int ortancadegerkb(int arr[],int p,int r)
{
    int temp;
    int x=arr[r];
    int i=p-1;

    for(int j=p; j<=r-1 ; j++)
    {
        if(arr[j]<=x)
        {
            i++;
            temp=arr[i];
            arr[i]=arr[j];
            arr[j]=temp;
        }
    }
    temp=arr[i+1];
    arr[i+1]=arr[r];
    arr[r]=temp;
    return i+1;
}
/********************************************************************** */
double quickSort_buyuktenkucuge(int arr[],int p, int r)   //p=0 r=size-1
{
    clock_t basla, bitir;
    double zaman_farki;
    basla=clock();
    int q;
    if(p<r)
    {
        q=ortancadegerbk(arr,p,r);
        quickSort_buyuktenkucuge(arr,p,q-1);
        quickSort_buyuktenkucuge(arr,q+1,r);
    }
    bitir=clock();
    zaman_farki=((double)(bitir - basla))  /CLOCKS_PER_SEC;
    return zaman_farki;
}

int ortancadegerbk(int arr[],int p,int r)
{
    int temp;
    int x=arr[r];
    int i=p-1;

    for(int j=p; j<=r-1 ; j++)
    {
        if(arr[j]>x)
        {
            i++;
            temp=arr[i];
            arr[i]=arr[j];
            arr[j]=temp;
        }
    }
    temp=arr[i+1];
    arr[i+1]=arr[r];
    arr[r]=temp;
    return i+1;
}
/*KODDA KALICIDİZİ FONK. EKLEMEDEN YAPTIGIMDA ÇIKTI :BÜTÜN
SIRALAMALARI KÜÇÜKTEN BÜYÜĞE YAPTI
KALICI DİZİ FONK. CHATGPT DEN YARDIM ALDIM
BÖYLECE BAŞTA OLUŞTURDUĞUM DİZİYİ SABİTLEYEREK DİĞER SIRALAMALARDA KULLANDIM*/


    









    






    
        










