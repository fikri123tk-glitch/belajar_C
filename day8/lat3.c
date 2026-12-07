#include <stdio.h>

int main(void) {
    int N, suku = 0, berikutnya = 1, jumlah = 0;

    printf("Masukan jumlah suku: ");
    scanf("%d", &N);

    if (N <= 0) {
        printf("Jumlah suku harus lebih dari 0.\n");
        return 0;
    }

    printf("Deret Fibonacci: ");
    for (int posisi = 1; posisi <= N; posisi++) {
        printf("%d ", suku);

        if (posisi % 2 == 1) {
            jumlah += suku;
        }

        int sementara = suku + berikutnya;
        suku = berikutnya;
        berikutnya = sementara;
    }

    printf("\nJumlah suku pada posisi ganjil = %d\n", jumlah);
    return 0;
}