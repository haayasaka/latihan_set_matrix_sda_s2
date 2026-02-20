/*
 * Nama: Hafiz Fauzan S
 * NIM: 251524049
 * Kelas: 1B-D4
 * Waktu Pengerjaan: 5 menit
 * Dikode dan dicompile untuk: MacOS Tahoe 26.2 Apple Silicon M4
 */

#include <stdio.h>
#include <stdlib.h>

void clearScreen() {
#ifdef _WIN32
  system("cls");
#else
  system("clear");
#endif
}

void input(int m[2][2]);

int main() {
  int matriks_2x2_a[2][2];
  int matriks_2x2_b[2][2];

  printf("Masukkan nilai untuk matriks A\n");
  input(matriks_2x2_a);
  clearScreen();

  printf("Masukkan nilai untuk matriks B\n");
  input(matriks_2x2_b);
  clearScreen();

  printf("Hasil penjumlahan matriks\n");
  for (int i = 0; i < 2; i++) {
    for (int j = 0; j < 2; j++) {
      printf("%d ", matriks_2x2_a[i][j] + matriks_2x2_b[i][j]);
    }
    printf("\n");
  }

  return 0;
}

void input(int m[2][2]) {
  printf("Masukkan nilai untuk: \t| X  \t... |  \n");
  printf("\t\t\t| ...\t... |  \n");
  scanf("%d", &m[0][0]);

  printf("Masukkan nilai untuk: \t| ...  \tX |  \n");
  printf("\t\t\t| ...\t... |  \n");
  scanf("%d", &m[0][1]);

  printf("Masukkan nilai untuk: \t| ...  \t... |  \n");
  printf("\t\t\t| X\t... |  \n");
  scanf("%d", &m[1][0]);

  printf("Masukkan nilai untuk: \t| ...  \t... |  \n");
  printf("\t\t\t| ...\tX |  \n");
  scanf("%d", &m[1][1]);
}