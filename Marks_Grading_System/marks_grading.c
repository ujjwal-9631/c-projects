#include <stdio.h>

int main()
{
    int n, i;
    float total = 0, percentage;
    
    printf("Enter number of subjects: ");
    scanf("%d", &n);

    int marks[n];   

    
    for (i = 0; i < n; i++)
    {
        printf("Enter marks of subject %d: ", i + 1);
        scanf("%d", &marks[i]);
        total = total + marks[i];   
    }

    percentage = total / n;

    
    char grade;
    if (percentage >= 90)
        grade = 'A';
    else if (percentage >= 80)
        grade = 'B';
    else if (percentage >= 70)
        grade = 'C';
    else if (percentage >= 60)
        grade = 'D';
    else
        grade = 'F';

    
    printf("\n----- Result -----\n");
    printf("Total Marks: %.2f\n", total);
    printf("Percentage: %.2f%%\n", percentage);
    printf("Grade: %c\n", grade);

    return 0;
}


