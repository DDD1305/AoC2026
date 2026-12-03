#include <stdio.h>
#include <stdlib.h>

static void ordonner_paire(const int tab[], int *a, int *b) {
  if (tab[*a] < tab[*b]) {
    int tmp = *a;
    *a = *b;
    *b = tmp;
  }
}

int main(void) {
  FILE *f = fopen("day1/input.txt", "r");

  if (f == NULL) {
    return -1;
  }

  char ligne[5];

  int tab[1000] = {0};

  char *endptr;

  while (fgets(ligne, sizeof ligne, f) != NULL) {
    long number = strtol(ligne, &endptr, 10);
    if (endptr == ligne) {
      exit(-1);
    }
    tab[(int)number]++;
  }
  int troisieme = 0;
  int deuxieme = 0;
  int premier = 0;

  /*
  ordonner_paire(tab, &troisieme, &deuxieme);
  ordonner_paire(tab, &deuxieme, &premier);
  ordonner_paire(tab, &troisieme, &deuxieme);

  for (int i = 3; i < 1000; i++) {
    if (tab[i] <= tab[premier]) {
      troisieme = deuxieme;
      deuxieme = premier;
      premier = i;
    } else if (tab[i] <= tab[deuxieme]) {
      troisieme = deuxieme;
      deuxieme = i;
    } else if (tab[i] <= tab[troisieme]) {
      troisieme = i;
    }
  }*/

  for (int i = 0; i < 1000; i++) {
    if (tab[i] == 0) {
      continue;
    }
    if (tab[premier] == 0 || tab[i] <= tab[premier]) {
      troisieme = deuxieme;
      deuxieme = premier;
      premier = i;
    } else if (tab[deuxieme] == 0 || tab[i] <= tab[deuxieme]) {
      troisieme = deuxieme;
      deuxieme = i;
    } else if (tab[troisieme] == 0 || tab[i] <= tab[troisieme]) {
      troisieme = i;
    }
  }

  printf("%i\n %i \n %i \n", troisieme, deuxieme, premier);
  printf("%d\n %d \n %d \n", tab[troisieme], tab[deuxieme], tab[premier]);

  printf("res : %i\n", troisieme * deuxieme * premier);
}