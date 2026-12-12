//FINDING THE SIMPLE AND COMPOUND INTEREST...WHERE COMOPOUND INTEREST IS COMPOUNDED ANNUALLY.
#include <stdio.h>
#include <math.h>
int main()
{
    double p,r,t,sia,cia;
    printf("Enter the principle value\n");
    scanf("%lf",&p);
    printf("Enter the rate of interest per year\n");
    scanf("%lf",&r);
    printf("Enter the time period\n");
    scanf("%lf",&t);
    sia=(p*r*t)/100.00;
    cia=p*(pow((1+r/100.0),t));
    printf("The simple interest is: %lf ",sia);
    printf("The compound interest is: %lf",cia-p);
    return 0;
}