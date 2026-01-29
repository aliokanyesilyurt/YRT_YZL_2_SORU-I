#include "ayarlar.h"
void solaDondur(int N,int matris[][MAX]){
    int temp[MAX][MAX];
    int i,j;
    for(i=0;i<N;i++){
        for(j=0;j<N;j++){
            temp[N-1-j][i]=matris[i][j]; // Döndürme satırı.
        }
    }
    for(i=0;i<N;i++){
        for(j=0;j<N;j++){ // Orijinal matrisi geri yazdırma.
            matris[i][j]=temp[i][j];
        }
    } 
}