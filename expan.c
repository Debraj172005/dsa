#include <stdio.h>
#include <stdlib.h>

int main() {
    int days, i;
    float *expenses, total = 0.0;

    printf("Enter the number of days in the month: ");
    scanf("%d", &days);
    expenses = (float *)malloc(days * sizeof(float));
    if (expenses == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }
    for (i = 0; i < days; i++) {
        printf("Enter expenditure for day %d: ", i + 1);
        scanf("%f", &expenses[i]);
    }
    for (i = 0; i < days; i++) {
        total += expenses[i];
    }
    printf("Total expenditure in the month: %.2f\n", total);
    free(expenses);

    return 0;
}