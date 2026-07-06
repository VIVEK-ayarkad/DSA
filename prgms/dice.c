#include<stdio.h>
#include<time.h>
#include<stdlib.h>
char player1[20],player2[20];
int dice();
int main()
{
    srand(time(0));
    printf("Enter the player1 name:");
    scanf("%s",player1);
    printf("Enter the player2 name:");
    scanf("%s",player2);
    int dice1,dice2;
    dice1=rand()%6+1;
    dice2=rand()%6+1;
    //dice1=abs(dice1);
    //dice2=abs(dice2);
    printf("%s rolled:%d\n",player1,dice1);
    printf("%s rolled:%d\n",player2,dice2);
    if(dice1>dice2)
    {
        printf("%s wins!",player1);
    }
    else if(dice1<dice2)
    {
        printf("%s wins!",player2);
    }
    else
    {
        printf("Draw!");
    }

}