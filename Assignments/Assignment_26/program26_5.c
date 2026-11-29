/*Accept character from user and display its ASCII value in decimal, octal and hexadecimal format*/

#include<stdio.h>
#include<stdlib.h>

void Display(char ch)
{
    printf("Decimal\t\t%d\n", ch);
    printf("Octal\t\t0%o\n", ch);
    printf("HexaDecimal\t0X%x\n", ch);
}

int main()
{
    char cValue = '\0';

    printf("Enter the character : ");
    scanf("%c", &cValue);

    Display(cValue);

    return EXIT_SUCCESS;
}