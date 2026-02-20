/*
 * Nama: Hafiz Fauzan S
 * NIM: 251524049
 * Kelas: 1B-D4
 * Waktu Pengerjaan: 10 menit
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
  int matriks_2x2[2][2];
  input(matriks_2x2);

  printf("Matriks\n");
  for (int i = 0; i < 2; i++) {
    for (int j = 0; j < 2; j++) {
      printf("%d ", matriks_2x2[i][j]);
    }
    printf("\n");
  }

  for (int i = 0; i < 2; i++) {
    for (int j = 0; j < 2; j++) {
      if (i == j) {
        if (matriks_2x2[i][j] == 1) {
          continue;
        } else {
          printf("Matriks bukanlah matriks identitas\n");
          return 0;
        }
      } else {
        if (matriks_2x2[i][j] == 0) {
          continue;
        } else {
          printf("Matriks bukanlah matriks identitas\n");
          return 0;
        }
      }
    }
  }

  printf("Matriks adalah matriks identitas\n");
  return 0;
}

void input(int m[2][2]) {
  printf("Masukkan nilai untuk: \t| X  \t... |  \n");
  printf("\t\t\t| ...\t... |  \n");
  scanf("%d", &m[0][0]);
  clearScreen();

  printf("Masukkan nilai untuk: \t| ...  \tX |  \n");
  printf("\t\t\t| ...\t... |  \n");
  scanf("%d", &m[0][1]);
  clearScreen();

  printf("Masukkan nilai untuk: \t| ...  \t... |  \n");
  printf("\t\t\t| X\t... |  \n");
  scanf("%d", &m[1][0]);
  clearScreen();

  printf("Masukkan nilai untuk: \t| ...  \t... |  \n");
  printf("\t\t\t| ...\tX |  \n");
  scanf("%d", &m[1][1]);
  clearScreen();
}