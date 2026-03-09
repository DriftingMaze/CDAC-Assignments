#include <stdio.h>

int main() {
    float sub1, sub2, sub3, sub4, sub5, total, percentage;
    char grade;

    printf("Enter sub1 marks: ");
    scanf("%f", &sub1);
    printf("Enter sub2 marks: ");
    scanf("%f", &sub2);
    printf("Enter sub3 marks: ");
    scanf("%f", &sub3);
    printf("Enter sub4 marks: ");
    scanf("%f", &sub4);
    printf("Enter sub5 marks: ");
    scanf("%f", &sub5);

    total = sub1 + sub2 + sub3 + sub4 + sub5;
    percentage = (total / 500) * 100;

    printf("Total : %.2f\n", total);
    printf("Percentage : %.2f%%\n", percentage);

    grade = (percentage >= 75) ? 'A' :
            (percentage >= 60) ? 'B' :
            (percentage >= 45) ? 'C' : 'F';

    printf("Grade: %c\n", grade);

    return 0;
}