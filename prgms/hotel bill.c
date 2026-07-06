#include<stdio.h>
#include<stdlib.h>
int main()
{
    char name[20],email [30];
    int choice,total=0,finalamt=0,q1,q2,q3,q4,ph,str;
    float GST;
    printf("Enter your name:");
    scanf("%s",name);
    printf("\nEnter your phone number:");
    scanf("%d",&ph);
    printf("\nEnter your email:");
    scanf("%s",email);
    while(1)
    {
        printf("*****MENU*****\n1.Dosa:30rs\n2.Idli:30rs\n3.Pani puri:20rs\n4.Coffee & Cookies:15rs\n5.Exit\nEnter your choice:");
        scanf("%d",&choice);
        switch(choice)
        {
            case 1:
            printf("Enter quantity:");
            scanf("%d",&q1);
            total+=30*q1;
            break;
            case 2:
            printf("Enter quantity:");
            scanf("%d",&q2);
            total+=30*q2;
            break;
            case 3:
            printf("Enter quantity:");
            scanf("%d",&q3);
            total+=20*q3;
            break;
            case 4:
            printf("Enter quantity:");
            scanf("%d",&q4);
            total+=15*q4;
            break;
            case 5:
            GST=(0.05)+total;
            finalamt=total+GST;
            printf("-----Bill-----\n");
            printf("\n Name:%c\nPhone No:%d\nEmail:%c",name,ph,email);
            printf("Totalamount:%d\n",total);
            printf("GST:%f\n",GST);
            if(finalamt>1000)
            {
                printf("Discount of 100rs:%f\n",finalamt-100);
                printf("Final Amount:Rs%d\n",finalamt);
                printf("Provide valuable feedback (0-5)star:");
                scanf("%d",&str);
                printf("\nThank You");
                exit(0);
            }
            else
            {
                printf("Discount of 100rs:%f\n",finalamt-100);
                printf("Final Amount:Rs%d\n",finalamt);
                printf("Provide valuable feedback (0-5)star:");
                scanf("%d",&str);
                printf("\nThank You");
            exit(0);
            }
            default:
            printf("Invalid choice");
        }
    }

}