/*Accept character from user. It it is capital then display all the characters from the input characters till Z.
If input character is small then print all the characetres in reverse order till a.
In other cases return directly.*/

#include<stdio.h>
#include<stdlib.h>

void Display(char ch)
{ 
    char capCh = '\0';

    if((ch >= 'A') && (ch <= 'Z'))
    {
        for(capCh = ch; capCh <= 'Z'; capCh++)
        {
            printf("%c\t", capCh);
        }
    }
    else if((ch >= 'a') && (ch <= 'z'))
    {
        for(capCh = ch; capCh >= 'a'; capCh--)
        {
            printf("%c\t", capCh);
        }
    }
    else
    {
        
    }
}

int main()
{
    char cValue = '\0';

    printf("Enter the character : ");
    scanf("%c", &cValue);

    Display(cValue);

    return EXIT_SUCCESS;
}