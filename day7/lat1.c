#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    int tujuan, tiket, harga, penginapan, tempatmenginap;
    printf("pilih tujuan: 1.Gunung 2.Pantai 3.tempat Hiburan\n");
    scanf("%d",&tujuan);

    switch (tujuan) {
    case 1 : harga=50000; penginapan=200000;break;
    case 2 : harga=40000; penginapan=20000;break;
    case 3 : harga=80000;
    printf("pilih tempat menginap: 1.Hotel 2.Villa\n");
    scanf("%d",&tempatmenginap);
    switch (tempatmenginap) {
        case 1 : penginapan=500000; break;
        case 2 : penginapan=300000; break;
    }
        break;
    }
    printf("harga tiket: %d\n", harga);
    printf("harga penginapan: %d\n", penginapan);
}