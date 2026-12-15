/* Input: 8
Given array: [1,2,3,4,5,6,7,8,9,0]
Two Elements in that array which gives the sum as 8 (Input)
*/

#include <stdio.h>
#define len(a) sizeof(a)/sizeof(a[0])

void main() {
	int input;
	printf("Enter Number: ");
	scanf("%d", &input);
	
	int nums[10] = {1,2,3,4,5,6,7,8,9,0};
	int pairs[10][2];
	int count = 0;
	
	for (int i = 0; i < len(nums); i++) {
		for (int j = i + 1; j < len(nums); j++) {
			if (nums[i] + nums[j] == input) {
				pairs[count][0] = nums[i];
				pairs[count][1] = nums[j];
				count++;
			}
		}
	}
	
	printf("The Pair(s) which add up to number %d are/is\n", input);
	for (int i = 0; i < count; i++) {
		printf("(%d, %d) ", pairs[i][0], pairs[i][1]);
	}
	
}
