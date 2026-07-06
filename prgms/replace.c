// replace all spaces by '-'
#include <stdio.h>
#include<string.h>
int main()
{
    char sen[200];
    int i;
    printf("Enter a sentence:\n");
    fgets(sen,sizeof(sen),stdin);
    sen[strcspn(sen,"\n")]='\0';
    for (i = 0; sen[i] != '\0'; i++)
    {
        if (sen[i] == ' ')
        {
            sen[i] = '-';
        }
    }
    printf("Result:%s\n", sen);
    return 0;
}