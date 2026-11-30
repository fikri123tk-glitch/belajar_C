#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
  int Kelompok;
  float potongan;
  scanf("%d", &Kelompok);
  switch(Kelompok){
  case 1 : potongan= 0.10; break;
  case 2 : potongan= 0.15; break;
  default : potongan= 0.25; break;
} 
	 printf("Kelompok= %d potongan= %f persen\n", Kelompok, potongan*100);

}