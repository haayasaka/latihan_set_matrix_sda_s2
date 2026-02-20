/*
 * Nama: Hafiz Fauzan S
 * NIM: 251524049
 * Kelas: 1B-D4
 * Waktu Pengerjaan: 18 menit
 * Dikode dan dicompile untuk: MacOS Tahoe 26.2 Apple Silicon M4
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct {
  int value;
  int concurennce;
  char *set;
} VPS_Pair;

void setMap(VPS_Pair **set, int value, char *set_name, int *setSize);

int main() {
  int uk_a = 0;
  printf("Masukkan ukuran himpunan A: ");
  scanf("%d", &uk_a);
  int him_a[uk_a];

  for (int i = 0; i < uk_a; i++) {
    int input = 0;
    printf("\nMasukkan suku ke-%d himpunan A: ", i + 1);
    scanf("%d", &input);
    him_a[i] = input;
  }

  int uk_b = 0;
  printf("\nMasukkan ukuran himpunan B: ");
  scanf("%d", &uk_b);
  int him_b[uk_b];

  for (int i = 0; i < uk_b; i++) {
    int input = 0;
    printf("\nMasukkan suku ke-%d himpunan B: ", i + 1);
    scanf("%d", &input);
    him_b[i] = input;
  }

  VPS_Pair *him_selisih = NULL;
  int him_selisih_size = 0;
  int him_selisih_count = 0;

  for (int i = 0; i < uk_a; i++) {
    setMap(&him_selisih, him_a[i], "a", &him_selisih_size);
  }

  for (int i = 0; i < uk_b; i++) {
    setMap(&him_selisih, him_b[i], "b", &him_selisih_size);
  }

  for (int i = 0; i < him_selisih_size; i++) {
    if (him_selisih[i].concurennce == 1 &&
        strcmp(him_selisih[i].set, "a") == 0) {
      if (him_selisih_count == 0) {
        printf("%d", him_selisih[i].value);
        him_selisih_count++;
      } else {
        printf(", %d", him_selisih[i].value);
        him_selisih_count++;
      }
    }
  }

  return 0;
}

void setMap(VPS_Pair **set, int value, char *set_name, int *setSize) {
  for (int i = 0; i <= *setSize; i++) {
    if (i == *setSize) {
      *set = realloc(*set, (*setSize + 1) * sizeof(VPS_Pair));
      (*set)[i].value = value;
      (*set)[i].concurennce = 1;
      (*set)[i].set = set_name;
      (*setSize)++;
      break;
    }
    if ((*set)[i].value == value && strcmp((*set)[i].set, set_name) == 0) {
      (*set)[i].concurennce++;
      break;
    } else if ((*set)[i].value == value &&
               strcmp((*set)[i].set, set_name) != 0) {
      (*set)[i].set = "ab";
      (*set)[i].concurennce++;
      break;
    }
  }
}