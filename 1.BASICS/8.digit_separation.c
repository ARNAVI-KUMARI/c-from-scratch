//INPUT A 3 DIGIT NUMBER AND PRINT ITS DIGITS SEPARATELY.
#include <stdio.h>
int main()
{
    int num;
    printf("Enter a number\n");
    scanf("%d",&num);
    while(num>0)
    {
      int d=num%10;
      num=num/10;
      printf("%d \n",d );
    }
    return 0;
}