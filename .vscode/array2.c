#include <stdio.h>

#define GIRLS 4
#define ITEMS 3

int main() {
    int sales[GIRLS][ITEMS] = {
        {310, 275, 365},
        {210, 190, 325}, 
        {405, 235, 240}, 
        {260, 300, 380}  
    };

    int girlTotal[GIRLS] = {0};
    int itemTotal[ITEMS] = {0};
    int grandTotal = 0;
    for (int i = 0; i < GIRLS; i++) {
        for (int j = 0; j < ITEMS; j++) {
            girlTotal[i] += sales[i][j];
            itemTotal[j] += sales[i][j];
            grandTotal += sales[i][j];
        }
    }
    printf("GIRLS TOTALS\n");
    for (int i = 0; i < GIRLS; i++) {
        printf("Salesgirl[%d] = %d\n", i + 1, girlTotal[i]);
    }
    printf("\nITEM TOTALS\n");
    for (int j = 0; j < ITEMS; j++) {
        printf("Item[%d] = %d\n", j + 1, itemTotal[j]);
    }
    printf("\nGrand Total = %d\n", grandTotal);

    return 0;
}
