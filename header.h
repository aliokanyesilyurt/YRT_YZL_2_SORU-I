/*
MATRİS DÖNDÜRME PROGRAMI
Kullanıcı tarafından girilen bir matrisi sağa veya sola çevirmeye yarayan program.
YRT-YZL-2 ödevi olarak yapılmıştır.
*/

#include <stdio.h> // Burada veri alıp yazdırmak için gereken input-output kütüphanesini aldım.
#include <stdlib.h> // Sonuç ekranım kaybolmasın diye system kullanıyorum bu kütüphaneden.
#define MAX 10 // Define ile dizinin sınırlarını belirledim hazır öğrenmişken.
#include "sagaDondur.h"
#include "solaDondur.h"
#include "matrisYazdir.h"

void sagaDondur(int,int matris[][MAX]); // Kullanacağım fonksiyonları bildirdim.
void solaDondur(int,int matris[][MAX]);
void matrisYazdir(int,int matris[][MAX]);