#include <stdio.h>
#include <syscall.h>
#include <stdlib.h>

int 
main(int argc, const char* argv[])
{
  if (argc != 3) {
    return -1;
  }

  for (size_t i = atoi(argv[1]); i <= atoi(argv[2]); i++) {
      if (i <= 1) continue;
      if (i == 2 || i == 3) {
        printf("%d ", i);
        continue;
      }

      if (i % 2 == 0 || i % 3 == 0) continue;

      int flag = 0;

      int d = 5;
      while (d * d <= i) {
        if (i % d == 0 || i % (d + 2) == 0) {
          flag = 1;
          break;
        }

        d += 6;
      }

      if (flag == 1) continue;

      printf("%d ", i);
  }

  printf("\n");

  return EXIT_SUCCESS;
}
