#include <stdio.h>
int main () {
	int n;
	if (scanf("%d", &n) != 1) {
		printf("Invalid input\n");
return 0;
		}
	if (n < 10000 || n > 99999) {
		printf("Invalid input\n");
		} else {
		int sum = 0;
		int temp = n;
		while (temp > 0 ) {sum += temp % 10; temp /= 10;}
		printf("%d\n",sum);
		 }
return 0;
}
