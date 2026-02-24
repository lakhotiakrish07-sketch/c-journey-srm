#include <stdio.h>

int main() {
    int grade1, grade2, grade3;
    int credit1, credit2, credit3, totalCredits;
    float sgpa;

    // Input grades and credits
    printf("Enter grade point of subject 1 (O=10, A+=9, A=8, B=7, C=6, D=5, F=0): ");
    scanf("%d", &grade1);
    printf("Enter credit of subject 1: ");
    scanf("%d", &credit1);

    printf("Enter grade point of subject 2: ");
    scanf("%d", &grade2);
    printf("Enter credit of subject 2: ");
    scanf("%d", &credit2);

    printf("Enter grade point of subject 3: ");
    scanf("%d", &grade3);
    printf("Enter credit of subject 3: ");
    scanf("%d", &credit3);

    // Calculate SGPA
    totalCredits = credit1 + credit2 + credit3;
    sgpa = (float)((grade1 * credit1) + (grade2 * credit2) + (grade3 * credit3)) / totalCredits;

    // Display SGPA and classification
    printf("\nSGPA = %.2f\n", sgpa);

    if (sgpa >= 8)
        printf("Result: Distinction\n");
    else if (sgpa >= 7)
        printf("Result: First Class\n");
    else if (sgpa >= 6)
        printf("Result: Second Class\n");
    else if (sgpa >= 5)
        printf("Result: Third Class\n");
    else
        printf("Result: Not Qualified\n");

    return 0;
}
