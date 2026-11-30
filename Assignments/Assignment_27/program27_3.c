/*Write a program which accept string from user and return difference between
frequency between frequency of small characters and frequency of capital characters.*/

#include<stdio.h>
#include<stdlib.h>

int Difference(char *str)
{
    int CapCount = 0;
    int SmallCount = 0;

    int Diff = 0;

    while(*str != '\0')
    {
        if((*str >= 'A') && (*str <= 'Z'))
        {
            CapCount++;
        }
        else if((*str >= 'a') && (*str <= 'z'))
        {
            SmallCount++;
        }

        str++;
    }
    

    Diff = SmallCount - CapCount;

    return Diff;
}

int main()
{
    char arr[20];
    int iRet = 0;

    printf("Enter string : ");
    scanf("%[^'\n']s", arr);

    iRet = Difference(arr);

    printf("%d\n", iRet);

    return EXIT_SUCCESS;
}