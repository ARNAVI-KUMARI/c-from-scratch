//TO CHECK IF A NUMBER IS EVEN,ODD,POSITIVE,NEGATIVE OR ZERO
#include <stdio.h>
int main()
{
    int num;
    printf("Enter a number\n");
    scanf("%d",&num);
    if(num==0)
    {
        printf("The number is zero\n");
    }
    else if(num>0)
    {
        printf("The number is positive and ");
        if (num%2==0)
        {
            printf("even.");
        }
        else
        {
            printf("odd.");
        }
    }
    else
    {
        printf("The number is negative and ");
        if (num%2==0)
        {
            printf("even.");
        }
        else
        {
            printf("odd.");
        }

    }
    return 0;
}