#include<stdio.h>
void push();
void pop();
void display();
void peek();
void size();
int ele,n,top=-1,top1=0,max;
char stack1[20],stack[20];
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
void pop()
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
void peek()
{
    if(top==-1)
    {
        printf("Empty");
    }
    else
    {
        printf("%d",stack[top]);
    }
}
void size()
{
    printf("size:%d\n",top+1);
}
int main()
{
    int choice;
    while(1)
    {
        printf("Enter your choice:\n");
        printf("1.push\n2.pop\n3.display\n4.exit");
        printf("%d",&choice);
        switch(choice)
        {
            case 1:push();
            break;
            case 2:pop();
            break;
            case 3:display();
            break;
            case 4:peek();
            break;
            case 5:size();
            break;
        }
    }
}