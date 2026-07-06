#include<stdio.h>
int main()
{
    int n,a[10],i=0,j;
    printf("Enter the decimal number:");
    scanf("%d",&n);
    if(n==0)
    {
        printf("Binary number is %d",n);
        return 0;
    }
    while(n>0)
    {
        a[i]=n%2;
        n=n/2;
        i++;
    }
    printf("Binary number is:\n");
    for(j=i-1;j>=0;j--)
    {
        printf("%d",a[j]);
    }
    return 0;
}