#include<stdio.h>
int main()
{
    int n,i,sum=0,a;
    printf("Enter the value of n:");
    scanf("%d",&n);
    int arr[n-1];
    printf("Enter the array:");
    for(i=0;i<n-1;i++)
    {
        scanf("%d",&arr[i]);
        sum+=arr[i];
    }
    a=n*(n+1)/2;
    printf("Missing number:%d",a-sum);
    return 0;
}