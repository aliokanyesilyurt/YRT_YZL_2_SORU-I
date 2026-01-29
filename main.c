#include "header.h"

int main() { // Ana fonksiyonumuz 0 veya 1 olacak bir cevap döndürüyor bu yüzden int.

    int N,i,j,islem;
    int matris[MAX][MAX];

    printf("--- MATRIS DONDURME --- \n");
    printf("Kare matrisin boyutunu giriniz= ");
    scanf("%d",&N); // Boyut girişi alınıyor.

    if(N>MAX){
        printf("Matris boyutu asildi!\n");
        printf("Cikis yapiliyor...\n");
        system("pause");
        return 0; // Boyut kontrolü.
    }

    printf("Matrisin sayilarini giriniz (NxN)=\n");
    for(i=0;i<N;i++){
        for(j=0;j<N;j++){
            printf("matris[%d][%d]= ",i,j);
            scanf("%d",&matris[i][j]);
        } // Matrisin sayı girişleri alınıyor.
    }

    do{ // Do-while sayesinde istersek art arda aynı matrisi çevirebiliriz.
    printf("--- ISLEMLER ---\n");
    printf("1- Saga dondur\n");
    printf("2- Sola dondur\n");
    printf("3- Cikis\n");
    printf("Isleminiz= ");
    scanf("%d",&islem);

    printf("ILK HAL\n### ###\n");
    matrisYazdir(N,matris); // Matrisin ilk hali yazdırılıyor.

    switch(islem){
        case 1: sagaDondur(N,matris); 
                printf("SAGA DONDURME\n");
                printf("SON HAL\n### ###\n");
                matrisYazdir(N,matris);
                break;
        case 2: solaDondur(N,matris);
                printf("SOLA DONDURME\n"); 
                printf("SON HAL\n### ###\n");
                matrisYazdir(N,matris);
                break;
        case 3: printf("Cikis yapiliyor...\n");
                system("pause");
                return 0;
                break;
        default: printf("Yanlis giris yaptiniz!\n");
                 printf("Cikis yapiliyor...\n");
                 system("pause");
                 return 0;
                 break;
    }
    }while(islem!=3);

    system("pause");
    return 0;
}
// Normalde call by value ile orijinal veri değişmez.
// ANCAK HER ARRAY BİR POİNTERDIR. 
// Dolayısıyla orijinal dizi değişir.
