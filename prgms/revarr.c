#include<stdio.h>
int main()
{
    int n,i,arr[50];
    printf("Enter the size of the array: ");
    scanf("%d",&n);
    printf("Enter the elements of the array: ");
    for(i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    int start=0,end=n-1,temp;
    while(start<end)
    {
        temp=arr[start];
        arr[start]=arr[end];
        arr[end]=temp;
        start++;
        end--;
    }
    printf("Reversed array: ");
    {
        for(i=0;i<n;i++)
        printf("%d ",arr[i]);
    }
}