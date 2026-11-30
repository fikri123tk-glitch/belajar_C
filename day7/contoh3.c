#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    int tingkat, fakultas;
    char Ruang[20] = "";
    printf("masukkan tingkat:\n");
    scanf("%d",&tingkat);
    switch(tingkat){
    case 1 : 
        printf("masukkan fakultas: 1.FTE 2.FIF 3.FTI\n");
        scanf("%d",&fakultas); 
        switch(fakultas){
        case 1 : strcpy(Ruang,"GKU Lt 1"); break;
        case 2 : strcpy(Ruang,"GKU Lt 2"); break;
        case 3 : strcpy(Ruang,"GKU Lt 3"); break;
        default : strcpy(Ruang,"GKU Lt 4");break;
    }
        case 2 : strcpy(Ruang,"GAB"); break;
        case 3 : strcpy(Ruang,"Lab"); break;
    }
    printf("Ruang: %s\n", Ruang);
}