#include <stdio.h>

int main() {
    int n, i;
    int evenCount = 0, oddCount = 0;

    printf("Input the number of elements to be stored in the array :");
    scanf("%d", &n);

    int arr[n], evenArr[n], oddArr[n];

    printf("Input %d elements in the array :\n", n);
    for (i = 0; i < n; i++) {
        printf("element - %d : ", i);
        scanf("%d", &arr[i]);
    }

    for (i = 0; i < n; i++) {
        if (arr[i] % 2 == 0) {
            evenArr[evenCount] = arr[i];
            evenCount++;
        } else {
            oddArr[oddCount] = arr[i];
            oddCount++;
        }
    }

   
    printf("\nThe Even elements are : \n");
    for (i = 0; i < evenCount; i++) {
        printf("%d ", evenArr[i]);
    }


    printf("\nThe Odd elements are :\n");
    for (i = 0; i < oddCount; i++) {
        printf("%d ", oddArr[i]);
    }
    printf("\n");

    return 0;
}