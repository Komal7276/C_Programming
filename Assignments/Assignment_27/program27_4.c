/*Write a program which accept string from user and check whether it contains vowels in it or not*/

#include<stdio.h>
#include<stdlib.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

BOOL ChkVowel(char *str)
{
    int count = 0;

    while(*str != '\0')
    {
        if( (*str == 'A') || (*str == 'a') || 
            (*str == 'E') || (*str == 'e') || 
            (*str == 'I') || (*str == 'i') || 
            (*str == 'O') || (*str == 'o') || 
            (*str == 'U') || (*str == 'u'))
        {
            count++;
        }

        str++;
    }

    if(count > 0)
    {
        return TRUE;
    }
    else
    {
        return FALSE;
    }
}

int main()
{
    char arr[20];
    BOOL bRet = FALSE;

    printf("Enter String : ");
    scanf("%[^'\n']s", arr);

    bRet = ChkVowel(arr);

    if(bRet == TRUE)
    {
        printf("Contains Vowel\n");
    }
    else
    {
        printf("There is no Vowel\n");
    }

    return EXIT_SUCCESS;
}