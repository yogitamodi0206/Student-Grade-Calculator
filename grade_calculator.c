#include <stdio.h>

int main()
{
    char name[50];
    int rollNo;
    float m1, m2, m3, m4, m5;
    float total, percentage;
    char grade;

    printf("\n===== STUDENT GRADE CALCULATOR =====\n");

    printf("Enter Student Name: ");
    scanf("%s", name);

    printf("Enter Roll Number: ");
    scanf("%d", &rollNo);

    printf("\nEnter marks of 5 subjects (out of 100)\n");

    printf("Subject 1: ");
    scanf("%f", &m1);

    printf("Subject 2: ");
    scanf("%f", &m2);

    printf("Subject 3: ");
    scanf("%f", &m3);

    printf("Subject 4: ");
    scanf("%f", &m4);

    printf("Subject 5: ");
    scanf("%f", &m5);

    total = m1 + m2 + m3 + m4 + m5;
    percentage = total / 5;

    if (percentage >= 90)
    {
        grade = 'A';
    }
    else if (percentage >= 80)
    {
        grade = 'B';
    }
    else if (percentage >= 70)
    {
        grade = 'C';
    }
    else if (percentage >= 60)
    {
        grade = 'D';
    }
    else
    {
        grade = 'F';
    }

    printf("\n========== RESULT ==========\n");

    printf("Student Name : %s\n", name);
    printf("Roll Number  : %d\n", rollNo);
    printf("Total Marks  : %.2f / 500\n", total);
    printf("Percentage   : %.2f%%\n", percentage);
    printf("Grade        : %c\n", grade);

    if (grade == 'F')
    {
        printf("Status       : FAIL\n");
    }
    else
    {
        printf("Status       : PASS\n");
    }

    printf("============================\n");

    return 0;
}