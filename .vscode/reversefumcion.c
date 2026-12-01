#include <stdio.h>
int reverseNo(int num) {
int rev = 0, rem;
while (num != 0) {
rem = num % 10;       
rev = rev * 10 + rem; 
num = num / 10;          
} 
return rev;
}
int main() {
int n, result;
scanf("%d", &n);
result = reverseNo(n);
printf("%d\n", result);
return 0;
}