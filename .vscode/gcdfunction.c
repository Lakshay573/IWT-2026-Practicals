#include <stdio.h>
int findGCD(int n1, int n2);
int main() {
int num1, num2, result;
scanf("%d %d", &num1, &num2);
result = findGCD(num1, num2);
printf("%d\n", result);
return 0;
}
int findGCD(int n1, int n2) {
int gcd = 1;
for (int i = 1; i <= n1 && i <= n2; i++) {
if (n1 % i == 0 && n2 % i == 0) {
gcd = i;
}
}
return gcd;
}