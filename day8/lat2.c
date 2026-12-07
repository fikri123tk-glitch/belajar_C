#include <stdio.h>
#include <stdlib.h>

int main() {
    int i = 1, N, nilai = 1, Total = 0;

    printf("Masukan jumlah suku: ");
    scanf("%d", &N);

    printf("Deret: ");
    for (i = 1; i <= N; i++) {
        printf("%d", nilai);
        Total = Total + nilai;
        nilai = nilai + 2;

    }

    printf("\nJumlah = %d\n", Total);
    return 0;
}