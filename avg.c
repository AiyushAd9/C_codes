#include <stdio.h>
int main() {
    int marks[20][5], i, j, sum;
    float avg;  // Use float for more accurate average calculation

    // Read marks for 20 students in 5 subjects
    printf("Enter marks for 20 students in 5 subjects:\n");
    for (i = 0; i < 20; i++) {
        for (j = 0; j < 5; j++) {
            scanf("%d", &marks[i][j]);
        }
    }

    // Calculate average marks in each subject
    printf("\nAverage marks in each subject:\n");
    for (j = 0; j < 5; j++) {
        sum = 0;
        for (i = 0; i < 20; i++) {
            sum += marks[i][j];
        }
        avg = (float)sum / 20;  // Cast sum to float to avoid integer division
        printf("Subject %d: %.2f\n", j + 1, avg);  // Print average with 2 decimal places
    }

    return 0;
}
