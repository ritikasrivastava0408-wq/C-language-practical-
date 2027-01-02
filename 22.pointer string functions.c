#include <stdio.h>
int my_strlen(char *str)
{
    int count = 0;
    while(*str != '\0')
        {
        count++;
        str++;
        }
    return count;
}

void my_strcpy(char *dest, char *sour)
{
    while (*sour !='\0')
        {
            *dest=*sour;
             dest++;
             sour++;
        }
    *dest = '\0';
}

void my_strcat(char *dest,char *sour)
{
    while(*dest != '\0')
        {
            dest++;
        }
    while (*sour !='\0')
        {
            *dest=*sour;
             dest++;
             sour++;
        }
    *dest= '\0';
}

int my_strcmp(char *str1, char *str2)
{
    while(*str1==*str2 && *str1!='\0')
        {
            *str1++;
            *str2++;
        }
    return (unsigned char)*str1 - (unsigned char)*str2;
}

int main()
{
    char str1[100],str2[100], copy[200], concat[200];

    printf("Enter first string: ");
    scanf("%99s", &str1);

    printf("Enter second string: ");
    scanf("%99s", &str2);

    printf("\nLength of first string = %d",
           my_strlen(str1));

    
    my_strcpy(copy, str1);
    printf("\nCopied string = %s", copy);

    
    my_strcpy(concat, str1);
    my_strcat(concat, str2);
    printf("\nConcatenated string = %s", concat);

    if (my_strcmp(str1, str2) == 0)
        printf("\nBoth strings are equal.");
    else
        printf("\nBoth strings are not equal.");

    return 0;
}