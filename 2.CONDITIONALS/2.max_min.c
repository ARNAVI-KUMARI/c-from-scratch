//TO FIND THE GREATEST AND THE SMALLEST OF THE THREE NUMBERS.
#include <stdio.h>
int main()
{
    int a,b,c;
    printf("Enter 3 space separated numbers\n");
    scanf("%d %d %d",&a,&b,&c);
    if (a>b && a>c)
    {
        printf("%d is the greatest\n",a);
    }
    else if(b>a && b>c)
    {
        printf("%d is the greatest\n",b);
    }
    else 
    {
        printf("%d is the greatest\n",c);
    }
        if (a<b && a<c)
    {
        printf("%d is the smallest\n",a);
    }
    else if(b<a && b<c)
    {
        printf("%d is the smallest\n",b);
    }
    else 
    {
        printf("%d is the smallest\n",c);
    }
    return 0;

    }