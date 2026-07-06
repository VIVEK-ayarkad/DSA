#include<stdio.h>
int main()
{
    int score=0,ans;
    printf("1.Capital of India?\nA.Delhi\nB.Mumbai\nC.Kolkata\nD.Chennai\n");
    printf("Enter your option(A-D):");
    scanf(" %c",&ans);
    if(ans=='A'|| ans=='a')
    {
        printf("correct Answer\n");
        score++;
    }
    else
    {
        printf("Wrong Answer\n");
        score--;
    }
    printf("2.National game of India?\nA.cricket\nB.hockey\nC.football\nD.baseball\n");
    printf("Enter your option(A-D):");
    scanf(" %c",&ans);
    if(ans=='B'||ans=='b')
    {
        printf("correct Answer\n");
        score++;
    }
    else
    {
        printf("Wrong Answer\n");
        score--;
    }
     printf("3.Capital of Kerala?\nA.Mumbai\nB.Kasaragod\nC.Ujire\nD.Thiruvananthapuram\n");
    printf("Enter your option(A-D):");
    scanf(" %c",&ans);
    if(ans=='D'||ans=='d')
    {
        printf("correct Answer\n");
        score++;
    }
    else
    {
        printf("Wrong Answer\n");
        score--;
    } 
   printf("Your final score is %d out of 3 questions\n",score);
    return 0;
}