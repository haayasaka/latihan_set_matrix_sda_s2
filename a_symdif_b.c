/*
 * Nama: Hafiz Fauzan S
 * NIM: 251524049
 * Kelas: 1B-D4
 * Waktu Pengerjaan: 4 menit
 * Dikode dan dicompile untuk: MacOS Tahoe 26.2 Apple Silicon M4
 */

#include <stdio.h>
#include <stdlib.h>

typedef struct {
  int value;
  int concurennce;
} VP_Pair;

void setMap(VP_Pair **set, int value, int *setSize);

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

  VP_Pair *him_union = NULL;
  int him_union_size = 0;
  int symdif_count = 0;

  for (int i = 0; i < uk_a; i++) {
    setMap(&him_union, him_a[i], &him_union_size);
  }

  for (int i = 0; i < uk_b; i++) {
    setMap(&him_union, him_b[i], &him_union_size);
  }

  printf("\nHimpunan systematic difference A dan B: ");
  for (int i = 0; i < him_union_size; i++) {
    if (symdif_count == 0 && him_union[i].concurennce == 1) {
      printf("%d", him_union[i].value);
      symdif_count++;
    } else if (symdif_count != 0 && him_union[i].concurennce == 1) {
      printf(", %d", him_union[i].value);
      symdif_count++;
    }
  }

  if (symdif_count == 0) {
    printf("Tidak ada");
  }
  return 0;
}

void setMap(VP_Pair **set, int value, int *setSize) {
  for (int i = 0; i <= *setSize; i++) {
    if (i == *setSize) {
      *set = realloc(*set, (*setSize + 1) * sizeof(VP_Pair));
      (*set)[i].value = value;
      (*set)[i].concurennce = 1;
      (*setSize)++;
      break;
    }
    if ((*set)[i].value == value) {
      (*set)[i].concurennce++;
      break;
    }
  }
}