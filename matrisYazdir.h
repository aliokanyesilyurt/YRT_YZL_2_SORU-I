#include "ayarlar.h"
void matrisYazdir(int N,int matris[][MAX]){
    int i,j;
    for(i=0;i<N;i++){
        for(j=0;j<N;j++){ // Matrisi düzenli yazdırma.
            printf("matris[%d][%d]= %d\t",i,j,matris[i][j]);
        }
        printf("\n");
    }
}