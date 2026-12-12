//TO CHECK IF A TRIANGLE IS VALID BASED ON ITS SIDES AND ANGLES AND FURTHER CLASSIFY IT INTO SCALENE,EQUILATERAL OR ISOSCELES.
#include <stdio.h>
int main()
{
    double a,b,c,anga,angb,angc;
    printf("Enter the 3 sides separated by a space.\n");
    scanf("%lf %lf %lf",&a,&b,&c);
    printf("Enter the 3 angles separated by a space.\n");
    scanf("%lf %lf %lf",&anga,&angb,&angc);
    int validside= a>0 && b>0 && c>0;
    int validangle= anga>0 && angb>0 && angc>0;
    int ang_sum= anga+angb+angc==180;
    int tri_equality= a+b>c && b+c>a && a+c>b;
    if(validside && validangle && ang_sum && tri_equality)
    {
        printf("Valid triangle\n");
        if(a==b && b==c)
        printf("Equilateral triangle\n");
        else if(a==b || a==c || b==c)
        printf("Isosceles triangle\n");
        else
        printf("Scalene triangle\n");
    }
    else
    printf("Invalid triangle\n");
    return 0;


}