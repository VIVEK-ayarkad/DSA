#include<stdio.h>
int main()
{
    int n,i,even=0,odd=0;
    printf("Enter the n value:");
    scanf("%d",&n);
    int arr[n];
    printf("Enter the array elements:");
    for(i=1;i<=n;i++)
    {
    scanf("%d",&arr[i]);
    if(arr[i]%2==0)
    {
        even++;
    }
    else
    {
        odd++;
    }
}
printf("Count of elements are even: %d\n", even);
printf("Count of elements are odd: %d\n", odd);
    return 0;
}