#include<stdio.h>
#include<string.h>
int main()
{
    char s1[100],s2[100],temp[100];
    printf("Enter the string1:");
    scanf("%s", s1);
    printf("Enter the string2:");
    scanf("%s",s2);
    strcpy(temp, s1);
    strcat(temp, s1);
    if(strstr(temp, s2) != NULL)
        printf("Yes\n");
    else
        printf("No\n");
    return 0;
}