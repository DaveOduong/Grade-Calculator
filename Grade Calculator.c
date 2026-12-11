#include <stdio.h>

const char *get_grade(double score) {
    if (score >= 93.0) return "A+";
    if (score >= 87.0) return "A";
    if (score >= 82.0) return "A-";
    if (score >= 77.0) return "B+";
    if (score >= 72.0) return "B";
    if (score >= 67.0) return "B-";
    if (score >= 62.0) return "C+";
    if (score >= 57.0) return "C";
    if (score >= 52.0) return "C-";
    if (score >= 48.0) return "D+";
    if (score >= 44.0) return "D";
    if (score >= 40.0) return "D-";
    return "F";
}

int main(void) {
    int count;
    double score, sum = 0.0;

    printf("How many subjects/scores (0-100)? ");
    if (scanf("%d", &count) != 1 || count <= 0) {
        printf("Invalid count: enter a positive integer.\n");
        return 1;
    }

    for (int i = 1; i <= count; i++) {
        printf("Enter score %d (0-100): ", i);
        if (scanf("%lf", &score) != 1 || score < 0.0 || score > 100.0) {
            printf("Invalid score: must be a number from 0 to 100.\n");
            return 1;
        }
        printf("  Score %d: %.2f -> Grade %s\n", i, score, get_grade(score));
        sum += score;
    }

    double average = sum / count;
    printf("\nAverage (0-100): %.2f | Overall Grade: %s\n",
           average, get_grade(average));

    return 0;
}
