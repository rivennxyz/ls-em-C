#include <stdio.h>
#include <stdlib.h>
#include <dirent.h>
#include <strings.h>

#define BLUE "\e[0;34m"
#define CYAN "\e[0;36m"

int main() {
  struct dirent **namelist;
  int n;

  n = scandir(".", &namelist, 0, alphasort);

  printf("\n");
  printf(BLUE "-- name --\n");
  if (n < 0) {
    perror("scandir");
  } else {
    while (n--) {
      if (strcmp(namelist[n]->d_name, ".") == 0 || strcmp(namelist[n]->d_name, "..") == 0) {
        free(namelist[n]);
        continue;
      } else {
        printf(CYAN "-- %s\n", namelist[n]->d_name);
        free(namelist[n]);
      }
    }
    printf("\n");
    free(namelist);
  }
}
