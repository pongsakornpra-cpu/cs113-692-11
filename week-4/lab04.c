#include <stdio.h>
#include <stdlib.h>

int is_prime(int x){
    for (int i = 2; i < x; i++){
        if (x % i == 0){
            return 0;
        }
    }
}

int main()
{
    //int scores[5] = {10, 20, 40, 90, 65};
    //printf("scores[2] = %d\n", scores[2]);
    //score[2] = 100;
    //printf("scores[2] = %d\n", scores[-1]);

    // int a[5] = {1, 2, 3, 4, 5};
    // int b[5] = {1, 2};
    // int c[5] = {0}; // ""
    // int d[] = {1, 2, 3};
    // int e[5];
    // printf("%d %d\n", b[4], e[4]);

    // int scores[SIZE] = {10, 20, 40, 90, 65};
    // int sum = 0;
    // char line[256];
    // // printf("scores[2] = %d\n", scores[400]);
    // // scores[400] = 100;
    // // printf("scores[2] = %d\n", scores[400]);
    // for (int i = 0 ; i < sizeof(SIZE); i++){
    //     fgets(line, 100, stdin);
    //     scores[i] = atoi(line);

    // }
    // sum = sumArray(scores, SIZE);
    // printf("sum = %d\n", sum);

    // char line[100];
    // fgets(line, 100, stdin);
    // // 'k', 'o', n', 'g', '\n', '\0'
    // int len = strlen(line);
    // if (len > 0 && line[len -1] ==)
    // int table[2][3] = {
    //     {1, 2, 3},
    //     {4, 5, 6}
    // };
    // printf("%d\n", table[1][0]);
    // char input[20];
    // fgets(input, 20, stdin);
    // int b = atoi(input);
     

    // printf("Binary number of %d is %d%d%d%d.\n", b, b >> 3 & 1, b >> 2 & 1, b >> 1 & 1, b & 1);

      char input[6];
  fgets(input, 6, stdin);

  int i, n;

  n = atoi(input);

  for (_______________________) {
      if (is_prime(i)) {
          printf("%d is a prime number.\n", i);
      }
  }

  return 0;
}
}