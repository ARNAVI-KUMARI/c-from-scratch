//TO DEFINE THE NATURE OF ROOTS OF A QUADRATIC EQUATION AND ALSO FIND THE ROOTS.
#include <stdio.h>
#include <math.h>
int main()
{
    int a,b,c;
    float r1,r2;
    printf("Enter a quadratic equation in the form of ax^2+bx+c\n");
    scanf("%dx^2%dx%d",&a,&b,&c);
     double D=b*b-4*a*c;
    if (D>=0)
    {
        printf("Roots are real\n");
        if(D==0)
        {
            printf("Roots are equal\n");
        }
        r1=(-b+sqrt(D))/(2*a);
        r2=(-b-sqrt(D))/(2*a);
        printf("The 2 roots are %f %f",r1,r2);
    }
    if (D<0)
    {
        printf("Roots are imaginary");
    }
    return 0;

}