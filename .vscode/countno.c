#include <stdio.h>
int countDigits(int num);
int main() {
int number, digits;
scanf("%d", &number);
digits = countDigits(number);
printf("%d\n",digits);
return 0;
}
int countDigits(int num) {
int count = 0;
if (num == 0) {
return 1;
}
if (num < 0) {
num = -num;
}
while (num != 0) {
num = num / 10;
count++;
}
return count;
}