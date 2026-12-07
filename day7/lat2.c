#include <stdio.h>

int main() {
    long long rupiah, kurs;
    int pilihan;
    int pecahan[3];
    int jumlahPecahan = 0;
    char *namaMataUang;
    
    printf("Pilih mata uang tujuan:\n");
    printf("1. Yen\n");
    printf("2. USD\n");
    printf("3. Yuan\n");
    printf("Masukkan pilihan (1-3): ");
    scanf("%d", &pilihan);

    switch (pilihan) {
        case 1:
            namaMataUang = "Yen";
            kurs = 115;
            pecahan[0] = 1000;
            jumlahPecahan = 1;
            break;
        case 2:
            namaMataUang = "USD";
            kurs = 18519;
            pecahan[0] = 100;
            pecahan[1] = 50;
            pecahan[2] = 10;
            jumlahPecahan = 3;
            break;
        case 3:
            namaMataUang = "Yuan";
            kurs = 2762;
            pecahan[0] = 100;
            pecahan[1] = 10;
            jumlahPecahan = 2;
            break;
        default:
            printf("Pilihan tidak valid. Silakan pilih angka 1 sampai 3.\n");
            return 1;
    }

    printf("Masukkan jumlah uang Rupiah: ");
    scanf("%lld", &rupiah);

    if (rupiah < 0 || kurs <= 0) {
        printf("Input rupiah dan kurs harus bernilai positif.\n");
        return 1;
    }

    printf("Kurs acuan (5 Desember 2026): Rp%lld per 1 %s\n", kurs, namaMataUang);

    long long totalUnitAsing = rupiah / kurs;
    long long sisaUnit = totalUnitAsing;
    long long terpakaiAsing = 0;

    printf("\n--- Hasil Penukaran ---\n");
    for (int i = 0; i < jumlahPecahan; i++) {
        long long lembar = sisaUnit / pecahan[i];
        sisaUnit %= pecahan[i];
        terpakaiAsing += lembar * pecahan[i];

        if (lembar > 0) {
            printf("- Pecahan %d %s: %lld lembar\n", pecahan[i], namaMataUang, lembar);
        }
    }

    if (terpakaiAsing == 0) {
        printf("- Tidak ada lembaran yang bisa ditukar (nominal terlalu kecil).\n");
    }

    long long kembalianRupiah = rupiah - (terpakaiAsing * kurs);
    printf("Total %s diterima: %lld %s\n", namaMataUang, terpakaiAsing, namaMataUang);
    printf("Kembalian Rupiah: Rp%lld\n", kembalianRupiah);

    return 0;
}