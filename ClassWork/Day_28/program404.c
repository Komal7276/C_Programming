#include<stdio.h>
#include<stdlib.h>
#include<string.h>

void ReverseDisplay(char *str)
{
    int iLength = 0, iCnt = 0;

    //iLength = strlen(str);

    while(*str != '\0')
    {
        iLength++;
        str++;
    }

    str--;

    while(iLength != 0)
    {
        printf("%c\n", *str);

        str--;
        iLength--;
    }
}

int main()
{
    char Arr[50] = {'\0'};

    printf("Enter String : ");
    scanf("%[^'\n']s", Arr);    //[^'\n'] -> Regular expression

    ReverseDisplay(Arr);

    return EXIT_SUCCESS;
}