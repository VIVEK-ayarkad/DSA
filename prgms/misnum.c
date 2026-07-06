#include<stdio.h>
int main()
{
    int n1,n2,i,sum=0,s=0;
    printf("Enter the value of start:");
    scanf("%d",&n1);
    printf("Enter the value of end:");
    scanf("%d",&n2);
    int a=n2-n1;
    int arr[a-1];
    printf("Enter %d numbers:",a);
    for(i=0;i<a-1;i++)
    {
        scanf("%d",&arr[i]);
        sum+=arr[i];
    }
    printf("Missing number:%d",(n2*(n2+1)/2)-((n1-1)*n1/2)-sum);
    return 0;
}