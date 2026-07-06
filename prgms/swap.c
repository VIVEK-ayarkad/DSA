#include<stdio.h>
int main()
{
    int a,b,c;
    printf("Value of a: ");
    scanf("%d",&a);
    printf("Value of b: ");
    scanf("%d",&b);
    c=a;
    a=b;
    b=c;
    printf("After swapping\n");
    printf("Value of a: %d\n",a);
    printf("Value of b: %d\n",b);
    return 0;
}