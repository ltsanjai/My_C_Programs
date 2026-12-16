#include <stdio.h>
#define len(a) sizeof(a)/sizeof(a[0])

void main() {
	int A[] = {1,2,3};
	int s = 0;
	
	for (int i = 0; i < len(A); i++) {
		s += A[i];
		printf("%d ", s);
	}
}
