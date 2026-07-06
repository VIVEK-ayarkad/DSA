#include<stdio.h>
#include<string.h>
#include<stdlib.h>
int main()
{
    int i=3;
    char user[20],pass[10];
    char username[20]= "vivek";
    char password[10]="vka123";
    while(i>0){
    printf("Enter the username:\n");
    scanf("%s",user);
    printf("Enter the Password:\n");
    scanf("%s",pass);
    if(strcmp(username,user)==0&&strcmp(password,pass)==0)
    {
        printf("Login Successful!");
        exit(0);
    }
    else
    {
        printf("Invalid Username or Password!\n");
        printf("Number of remaining attempts %d\n",i-1);
    }
    i--;
    printf("Access Denied\n");
}
}