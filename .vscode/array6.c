#include <stdio.h>
int main() {
int n, i, j, count;
printf("Enter the number of elements in the array: ");
scanf("%d", &n);
int arr[n];
printf("Enter %d elements:\n", n);
for (i = 0; i < n; i++) {
scanf("%d", &arr[i]);
}
printf("Unique elements in the array are: ");
for (i = 0; i < n; i++) {
count = 0;
for (j = 0; j < n; j++) {
if (i != j && arr[i] == arr[j]) {
count++;
}
}
if (count == 0) {
printf("%d ", arr[i]);
}
}
printf("\n");
return 0;
}