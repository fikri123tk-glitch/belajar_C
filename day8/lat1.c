#include <stdio.h>
#include <stdlib.h>

int main() {
    int i, N, nilai, Total=0, Rata=0;
printf("Masukan jumlah nilai yang akan diinput: ");
scanf("%d",&N);
	for (i=1; i<=N; i=i+1) { 
       printf("nilai ke-%d:\n",i);
       scanf("%d",&nilai);
		   Total=Total+nilai;
   }
	 printf("Total=%d\n",Total);
         Rata=Total/N;
    printf("Rata=%d\n",Rata);
return 0;
}