//ASSIGNING GRADE BASED ON THE MARKS.
#include <stdio.h>

int main(void) 
{
    int marks;

    printf("Enter marks: ");
    scanf("%d", &marks);

    if (marks >=90) 
    {
        printf("Grade: A\n");
    } 
    else if (marks >= 80 && marks < 90) 
    {
        printf("Grade: B\n");
    } 
    else if (marks >= 70 && marks <80) 
    {
        printf("Grade: C\n");
    } 
    else if (marks >=40 && marks <70)
    {
        printf("Grade: D\n");
    }
    else
    printf("F Grade,Better luck next time");

    return 0;
}
