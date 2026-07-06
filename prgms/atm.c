#include<stdio.h>
#include<stdlib.h>
int main()
{
    int deposit, balance = 1000, choice;
    {
        while (1)
        {
            printf("1. Check Balance\n 2.Deposit Amount\n 3.Withdraw Amount\n 4.Exit\n");
            printf("Enter your choice: ");
            scanf("%d", &choice);
            switch (choice)
            {
                case 1:
                    printf("Your balance is: %d\n", balance);
                    break;
                case 2:
                    printf("Enter the amount to deposit: ");
                    scanf("%d", &deposit);
                    balance += deposit;
                    printf("Your new balance is: %d\n", balance);
                    break;
                case 3:
                    printf("Thank you for using our ATM service!\n");
                    exit(0);
                    default:
                        printf("Invalid choice! Please try again.\n");
                        break;
            }
        }
    }
    return 0;
}