#include <stdio.h>
#include <stdlib.h>

int main() {
    int i, N, nilai, cacah=0;
printf("Masukan jumlah nilai yang akan diinput: ");
scanf("%d",&N);
	for (i=1; i<=N; i=i+1) { 
       printf("nilai ke-%d:\n",i);
       scanf("%d",&nilai);

       if (nilai>70) {
           printf("nilai: %d\n",nilai);
           cacah=cacah+1;
       }
   }
	 printf("cacah=%d\n",cacah);
return 0;
}