#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    int pilmenu, pilbaso, pilsoto, harga;
    printf("pilih menu: 1.baso 2.soto 3.mi ayam 4.bubur ayam\n");
    char menu[20];
    scanf("%d",&pilmenu);
    switch (pilmenu) {
    case 1 : harga=10000;
    printf("pilih baso: 1.baso telor 2.baso urat\n");
    scanf("%d",&pilbaso);
            if (pilbaso==1) strcpy(menu,"baso telor");
            else strcpy(menu,"baso urat"); break;   
    case 2 : harga=7500;
    printf("pilih soto: 1.soto babat 2.soto kudus 3.soto bandung\n");
    scanf("%d",&pilsoto);
    switch(pilsoto) {
            case 1 : strcpy(menu,"soto babat"); break;
            case 2 : strcpy(menu,"soto kudus"); break;
            case 3 : strcpy(menu,"soto bandung");break;
            }break;
    case 3 : harga=6000; strcpy(menu,"mie ayam"); break;
    case 4 : harga=5000; strcpy(menu,"bubur ayam"); break;
    }
    printf("Menu : %s dengan harga %d\n", menu,harga);
}