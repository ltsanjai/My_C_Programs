#include <stdio.h>
#define len(a) sizeof(a)/sizeof(a[0])

void main() {
    int nums[] = {18,4,2,6};
    int t;
    int i = 0, j = len(nums) - 1;

    printf("Array before swapping: \n");
    for (int i = 0; i < len(nums); i++) {
        printf("%d ", nums[i]);
    }
    printf("\n\n");

    while (i < j) {
        t = nums[i];
        nums[i] = nums[j];
        nums[j] = t;
        i++;j--;
    }

    printf("Array after swapping: \n");
    for (int i = 0; i < len(nums); i++) {
        printf("%d ", nums[i]);
    }
}