/* Returns true if an array contains
 a duplicate number */

#include <stdio.h>
#define len(arr) (sizeof arr / sizeof arr[0])
int dup(int arr[], int sizee);

void main() {
  int a[] = {1,2,3,4};
  int size = len(a);
  int k = dup(a, size);
  
  if (k == 1) {
    printf("Dup found!\n");
  } else {
    printf("Dup not found\n");
  }
}

int dup(int a[], int sizee) {
  for (int i = 0; i < sizee; i++) {
    for (int j = i+1; j < sizee; j++) {
      if (a[i] == a[j]) {
        return 1;
      }
    }
  }
}

