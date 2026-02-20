/*
 * Nama: Hafiz Fauzan S
 * NIM: 251524049
 * Kelas: 1B-D4
 * Waktu Pengerjaan: 25 menit
 * Dikode dan dicompile untuk: MacOS Tahoe 26.2 Apple Silicon M4
 */

#include <stdio.h>
#include <stdlib.h>

#define B1 2
#define K1 2
#define B2 2
#define K2 2

void clearScreen() {
#ifdef _WIN32
  system("cls");
#else
  system("clear");
#endif
}

void input(int m[2][2]);

int main() {
  int A[2][2];
  int B[2][2];
  int C[2][2] = {0};

  printf("Masukkan nilai untuk matriks A\n");
  input(A);
  clearScreen();

  printf("Masukkan nilai untuk matriks B\n");
  input(B);
  clearScreen();

  printf("Hasil perkalian matriks\n");
  for (int i = 0; i < B1; i++) {
    for (int j = 0; j < K2; j++) {
      for (int k = 0; k < K1; k++) {
        C[i][j] += A[i][k] * B[k][j];
      }
    }
  }

  for (int i = 0; i < B1; i++) {
    for (int j = 0; j < K2; j++) {
      printf("%d ", C[i][j]);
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