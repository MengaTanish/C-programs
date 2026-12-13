#include<stdio.h>
int main()
{
    int a,b,t;
    a=5;
    b=10;
    printf("before swap");
    printf("\n a=%d",a);
    printf("\n b=%d",b);
    t=a;
    a=b;
    b=t;
    printf("\n\n after swap");
    printf("\n a=%d",a);
    printf("\n b=%d",b);
    return 0;
}
