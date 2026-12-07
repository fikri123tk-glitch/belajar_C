#include <stdio.h>
#include <stdlib.h>

int main() {
    int i, nilai;
    for (i=1; i<=3; i++) {
        printf("nilai ke-%d: ",i);
        scanf("%d",&nilai);
        printf("nilai yang dimasukan adalah %d\n",nilai);
        }
    return 0;
    }