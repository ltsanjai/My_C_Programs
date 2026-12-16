#include <stdio.h>
#define len(a) sizeof(a)/sizeof(a[0])

void main() {
	int A[] = {1,2,3,4,5};
	int n = len(A);
	
	int B[2*n];
	
	for (int i = 0; i < n; i++) {
		B[i] = A[i];
		B[n+i] = A[i];
	}
	
	printf("The New Array is: \n");
	for (int i = 0; i < len(B); i++) {
		printf("%d ", B[i]);
	}
}
