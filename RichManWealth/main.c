#include <stdio.h>

void main() {
  int num[3][2] = {{1,2}, {3,4}, {5,6}};
  int sizeO = sizeof(num)/sizeof(num[0]);
  int sizeI = sizeof(num[0])/sizeof(num[0][0]);
  int sum;
  int sums[sizeO];
  int max = sums[0];

  printf("Outer: %d\n", sizeO);
  printf("Inner: %d\n", sizeI);

  for (int i = 0; i < sizeO; i++) {
    for (int j = 0; j < sizeI; j++) {
      sums[i] = num[i][j];
    }
  }

  printf("The Maximum is: ");
  for (int i = 1; i < sizeof(sums)/sizeof(sums[0]); i++) {
    if (sums[i] > max) {
      max = sums[i];
    }
  }
  printf("%d\n", max);

}
