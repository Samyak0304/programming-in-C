#include <stdio.h>
int main() {
	int rows, cols;
	printf("Enter no of rows, columns: ");
	if (scanf("%d %d", &rows, &cols) != 2) {
		return 0;
	}
	printf("Enter elements of matrix:\n");
	int a[100][100];
	for (int i = 0; i < rows; i++) {
		for (int j = 0; j < cols; j++) {
			scanf("%d", &a[i][j]);
		}
	}
	if (rows != cols) {
		printf("Matrix must be square matrix\n");
		return 0;
	}
	int is_lower = 1;
	for (int i = 0; i < rows; i++) {
		for (int j = i + 1 ; j < cols; j++) {
			if (a[i][j] != 0) {
				is_lower = 0;
				break;
			}
		}
		if (is_lower) {
			printf("Lower triangular matrix\n");
		} else {
			printf("Not a lower triangular matrix\n");
		}
		return 0;
	}
}
