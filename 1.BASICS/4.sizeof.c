//EXPLORING THE "SIZEOF" FUNCTION.
#include <stdio.h>
int main()
{
    int a=20;
    double b=80.90;
    printf("Integer size %lu\n",sizeof(a));
    printf("Decimal size %lu\n",sizeof(b));
    return 0;
}
