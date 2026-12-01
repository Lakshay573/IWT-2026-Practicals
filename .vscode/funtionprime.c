#include <stdio.h>
int isprime(int num) {
if (num <= 1) {
return 0;
}
for(int i = 2; i <= num / 2; i++) {
if (num % i == 0) {
return 0;
}
}
return 1;
}
int main() {
int n;
scanf("%d", &n);
if(isprime(n) == 1) {
printf("prime number.\n", n);
} else {
printf("not a prime number.\n", n);
}
return 0;
}