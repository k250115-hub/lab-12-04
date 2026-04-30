#include <stdio.h>
#include <stdlib.h>

int main() {
    int n, i;
    int *ratings;
    int total = 0;
    int maxIndex = 0;
    int updateIndex, newValue;

    printf("Enter number of movie categories: ");
    scanf("%d", &n);

    ratings = (int *)malloc(n * sizeof(int));

    if (ratings == NULL) {
        printf("Memory allocation failed");
        return 1;
    }

    for (i = 0; i < n; i++) {
        printf("Enter rating count for category %d: ", i);
        scanf("%d", &ratings[i]);
    }

    for (i = 0; i < n; i++) {
        total += ratings[i];
        if (ratings[i] > ratings[maxIndex]) {
            maxIndex = i;
        }
    }

    printf("Total ratings: %d\n", total);
    printf("Average ratings: %.2f\n", (float)total / n);
    printf("Highest rating category index: %d\n", maxIndex);

    printf("Enter category index to update: ");
    scanf("%d", &updateIndex);

    if (updateIndex >= 0 && updateIndex < n) {
        printf("Enter new rating count: ");
        scanf("%d", &newValue);
        ratings[updateIndex] = newValue;
    }

    total = 0;
    maxIndex = 0;

    for (i = 0; i < n; i++) {
        total += ratings[i];
        if (ratings[i] > ratings[maxIndex]) {
            maxIndex = i;
        }
    }

    printf("Updated total ratings: %d\n", total);
    printf("Updated average ratings: %.2f\n", (float)total / n);
    printf("Updated highest rating category index: %d\n", maxIndex);

    free(ratings);

    return 0;
}