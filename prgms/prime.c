#include<stdio.h>
int main()
{
    int n,p=1,sum=0;
    printf("Enter the number:");
    scanf("%d",&n);
    if(n<0)
    {
        n=-n;
    }
    while(n>0)
    {
        int d=n%10;
        if(d==2||d==3||d==5||d==7)
        {
            sum+=d;
        }
        n=n/10;
    }
    printf("Sum of digit = %d\n",sum);
}