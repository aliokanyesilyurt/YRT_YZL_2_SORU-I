#include "ayarlar.h"
void sagaDondur(int N,int matris[][MAX]){
    int temp[MAX][MAX]; // Veri kaybetmeden döndürmek için temp oluşturdum.
    int i,j;
    for(i=0;i<N;i++){
        for(j=0;j<N;j++){
            temp[j][N-1-i]=matris[i][j]; // Döndürme satırı.
        } // Basit bir tabloda değişimi takip ederek formül çıkarttım.
    }
    for(i=0;i<N;i++){
        for(j=0;j<N;j++){
            matris[i][j]=temp[i][j];
        }
    }
}