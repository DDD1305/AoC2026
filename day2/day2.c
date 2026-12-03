#include <stdio.h>
#include <stdlib.h>

int main(void) {
  FILE *f = fopen("day2/input.txt", "r");

  if (f == NULL) {
    exit(-1);
  }

  unsigned char matrice[6][6] = {0};

  static const unsigned char couleurs[256] = {
      ['r'] = 0, ['o'] = 1, ['y'] = 2, ['g'] = 3, ['b'] = 4, ['v'] = 5,
  };

  char *path = "roygbv";

  for (int i = 0; i < 6; i++) {
    for (int j = 0; j < 6; j++) {
      if (i == j) {
        matrice[i][j] = 6;
      } else if (j < i) {
        matrice[i][j] = 6 - i + j;
      } else {
        matrice[i][j] = j - i;
      }
    }
  }

  int position = 0;
  int nextStep = 0;

  int sum = 0;

  while (((nextStep = fgetc(f)) != EOF) && nextStep != '\n') {
    sum += matrice[position][couleurs[nextStep]];
    position = couleurs[nextStep];
  }

  printf("%i\n ", sum);
}