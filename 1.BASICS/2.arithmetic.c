//BASIC INPUT OUTPUT WITH ARITHMETIC.
#include <stdio.h>
int main()
{
    int a,b;
    printf("Enter a\n");
    scanf("%d",&a);
    printf("Enter b\n");
    scanf("%d",&b);
    int sum=a+b;
    int diff=a-b;
    int mul=a*b;
    double div=a/b;
    double rem=a%b;
    printf("Sum is %d\n",sum);
    printf("Difference is %d\n",diff);
    printf("Product is %d\n",mul);
    printf("Quotient is %f\n",div);
    printf("Remainder is %f\n",rem);
    return 0;
}