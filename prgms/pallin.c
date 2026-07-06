#include<stdio.h>
int ele,n,top=-1,top1=-1,max;
char stack1[20],stack[20];
void push()
{
    if(top==max-1)
    {
        printf("");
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
        stack[top]=ele;
        top--;
    }
    return ele;
}
void display()
{
    if(top==-1)
    {
        printf("Empty");
    }
    else
    {
        for(int i=top;i>=0;i--)
        {
            printf("%d",stack[i]);
        }
    }
}
int main()
{
    char name[20];
    printf("Enter the element:\n");
    scanf("%s",name);
    for(int i=0;name[i]!='\0';i++)
    {
        push(name[i]);
    }
    for(int i=top;i>=0;i++)
    {
        top1++;
        stack1[top1]=pop();
    }
    for(int i=top;i>=0;i++)
    {
        if(stack1[i]!=stack[i])
        {
            printf("Not Pallindrome");
            break;
        }
    }
     printf("Pallindrome\n");
}