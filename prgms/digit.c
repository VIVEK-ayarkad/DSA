#include<stdio.h>
int main()
{
    int n,p=1;
    printf("Enter the number:");
    scanf("%d",&n);
    if(n==0)
    {
        printf("Product=0\n");
        return 0;
    }
    while(n!=0)
    {
        int d=n%10;
        p=p*d;
        n=n/10;
    }
    printf("Product of digit = %d\n",p);
}