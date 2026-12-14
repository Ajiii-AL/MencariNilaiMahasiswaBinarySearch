#include <stdio.h>

int main(){

    int nilai[8] = {15, 20, 25, 30, 35, 40, 45, 50};
    int i = 0;
    int j = 7;
    int k = 0;
    int cari;
    int found = 0;

    printf("Masukkan nilai yang ingin dicari: ");
    scanf("%d", &cari);

    while(i <= j && found == 0){
        k = (i + j) / 2;
        if(nilai[k] == cari){
            found = 1;
        }else if(nilai[k] < cari){
            i = k + 1;
        }else if(nilai[k] > cari){
            j = k - 1;
        }
    }

    if(found == 1){
        printf("Nilai %d ditemukan di indeks %d\n", cari, k);
    }else{
        printf("Nilai %d tidak ditemukan\n", cari);
    }

    return 0;
}