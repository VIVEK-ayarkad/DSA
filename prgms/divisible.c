#include<stdio.h>
int main()
{
    int n;
    printf("Enter the n value:");
    scanf("%d",&n);
    if(n%3==0&&n%5==0)
    {
        printf("Divisible by both 3 and 5");
    }
    else
    printf("Not divisible");
    return 0;
}