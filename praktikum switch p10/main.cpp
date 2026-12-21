#include <stdio.h>

int main() {
int hari;
printf("Masukkan angka (1-3): ");
scanf("%d"

, &hari);

switch (hari) {
case 1:
printf("Hari: Senin\n");
break;
case 2:
printf("Hari: Selasa\n");
break;
case 3:
printf("Hari: Rabu\n");
break;
default:
printf("Pilihan tidak valid!\n");
break;
}
return 0;
}


