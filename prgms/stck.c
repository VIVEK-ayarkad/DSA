#include<stdio.h>
int stack[10],n,ele,top,max;
void push()
{
    if(top==max-1)
    {
        printf("Overflow");
    }
    else
    {
        top++;
        stack[top]=ele;
    }
}
int pop()
{
     if(top==-1)
    {
        printf("Underflow");
    }
    else
    {
        ele=stack[top];
        top--;
    }
    return ele;
}
int main()
{
    int i;
    printf("Enter the no. of element:\n");
    scanf("%d",&n);
    printf("Enter the element:\n");
    scanf("%d",&stack[ele]);
    for(i=0;i<n;i++)
    {
        scanf("%d",&ele);
        push(ele);
    }
     printf("Reversed order:\n");
    for(i=0;i<=n;i++)
    {
        printf("%d ",pop());
    }
    return 0;
}