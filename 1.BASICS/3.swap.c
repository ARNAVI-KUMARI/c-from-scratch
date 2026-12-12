//SWAPPING 2 NUMBERS WITHOUT A THIRD VARIABLE.
#include <stdio.h>
int main()
{
    int a,b;
    printf("Enter a \n");
    scanf("%d",&a);
    printf("Enter b \n");
    scanf("%d",&b);
    a=a+b;
    b=a-b;
    a=a-b;
    printf("Original a %d\n",b);
    printf("Swapped a %d\n",a);
    printf("Original b %d\n",a);
    printf("Swapped b %d\n",b);
    return 0;
}





