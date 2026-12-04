#include <stdio.h>

int main () {
	int n, i;
	int a[100];
	int sum = 0, sum1 = 0;
	scanf("%d", &n);
	for (i = 0; i < n; i++) {
		scanf("%d", &a[i]);
	}
	for (i = 0; i < n; i++) {
		if (a[i] > 0)
			sum += a[i];
		else
			sum1 += a[i];
	}
	printf("%d\n", sum);
	printf("%d\n", sum1);
	return 0;
	}
