#include <stdio.h>

int main() {
    double jarak;
    int kategori;

    printf("Kategori Penumpang:\n");
    printf("1 = Pelajar\n");
    printf("2 = Mahasiswa\n");
    printf("3 = Umum\n");
    printf("4 = Lansia\n");

    printf("\nMasukkan jarak perjalanan (km): ");
    if (scanf("%lf", &jarak) != 1 || jarak <= 0.0) {
        printf("Input jarak tidak valid! Masukkan angka lebih dari 0.\n");
        return 1;
    }

    printf("Masukkan kategori penumpang (1-4): ");
    if (scanf("%d", &kategori) != 1 || kategori < 1 || kategori > 4) {
        printf("Kategori penumpang tidak valid! Masukkan angka 1 sampai 4.\n");
        return 1;
    }

    
    int tarif_tabel[3][4] = {
        {3000, 4000, 5000, 0},     
        {5000, 6000, 8000, 2000},  
        {8000, 10000, 12000, 4000} 
    };

    const char *nama_kategori[4] = {"Pelajar", "Mahasiswa", "Umum", "Lansia"};
    const char *label_jarak = "";
    int baris_jarak = 0;

    if (jarak < 10.0) {
        baris_jarak = 0;
        label_jarak = "Dekat (kurang dari 10 km)";
    } else if (jarak <= 25.0) {
        baris_jarak = 1;
        label_jarak = "Sedang (10 - 25 km)";
    } else {
        baris_jarak = 2;
        label_jarak = "Jauh (lebih dari 25 km)";
    }

    int tarif = tarif_tabel[baris_jarak][kategori - 1];

    printf(" Tarif\n");
    printf("Jarak          : %.2f km (%s)\n", jarak, label_jarak);
    printf("Penumpang      : %s\n", nama_kategori[kategori - 1]);
    if (tarif == 0) {
        printf("Total Tarif    : Gratis (Rp 0)\n");
    } else {
        printf("Total Tarif    : Rp %d\n", tarif);
    }

    return 0;
}