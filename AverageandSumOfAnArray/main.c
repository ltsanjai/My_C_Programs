#include <stdio.h>

int main() {

    int nums[] = {1,2,3};

    int sum = 0;
    float ave = 0;

    int size = sizeof(nums) / sizeof(nums[0]);

    for (int i = 0; i < size; i++) {
        sum += nums[i];
    }
 
    ave = (float)(sum / size); 

    printf("The Sum of the given Array is %d \n", sum);
    printf("The Average of the given Array is %0.2f\n", ave);

    return 0;
}