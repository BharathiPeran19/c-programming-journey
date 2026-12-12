#include<stdio.h>
float calculatePercentage(int totalMarks);
char determineGrade(float percentage);
int main()
{
    int marks[5], total=0;
    float percentage;
    char grade;
    printf("Enter marks for 5 subjects:");
    for(int i=0; i<5; i++)
    {
        scanf("%d", &marks[i]);
        total+=marks[i];
    }
    percentage = calculatePercentage(total);
    grade = determineGrade(percentage);
    printf("Total Marks: %d\n", total);
    printf("Percentage: %.2f%%\n", percentage);
    printf("Grade: %c\n", grade);
    return 0;
}
float calculatePercentage(int totalMarks)
{
    return (totalMarks / 500.0) * 100;
}
char determineGrade(float percentage)
{
    if(percentage >= 90)
        return 'A';
    else if(percentage >= 80)
        return 'B';
    else if(percentage >= 70)
        return 'C';
    else if(percentage >= 60)
        return 'D';
    else
        return 'F';
}