#include <stdio.h>
#include <string.h>
void generatepassword(int length)
{
    char charset[]="ABC123@#xyz";
    int charsetLen=strlen(charset);
    printf("Generated password: ");
    for(int i=0; i<length; i++)
    {
        printf("%c",charset[i%charsetLen]);
    }
    printf("\n");
}