#include<stdio.h>
#include<string.h>
#include<stdlib.h>
int main()
{
    int i,alp=0,digi=0,sp=0;
    char sen[50];
    printf("Enter the string:");
    scanf("%s",sen);
    for(i=0;sen[i]!='\0';i++)
    {
        char chr=sen[i];
        if((chr>='a'&&chr<='z') || (chr>='A'&& chr<='Z')){
        alp++;
        }
        else if(chr>='0'&& chr<='9')
        {
            digi++;
        }
        else
        {
            sp++;
        }
    }
    printf("Alphabets:%d\nDigits:%d\nSpl Char:%d",alp,digi,sp);
}