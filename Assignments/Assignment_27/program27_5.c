/*Write a program which accept string from user and display it in reverse order*/

#include<stdio.h>
#include<stdlib.h>

void Reverse(char *str)
{
    char *RevString = str;

    while(*str != '\0')
    {
        str++;     
    }

    str--;

    printf("Reverse String : ");

    while(str >= RevString)
    {
        printf("%c", *str);
        str--;
    }
   
}

int main()
{
    char arr[20];

    printf("Enter String : ");
    scanf("%[^'\n']s", arr);

    Reverse(arr);

    return EXIT_SUCCESS;
}