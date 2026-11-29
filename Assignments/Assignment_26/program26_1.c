/*Write a program whihc displays ASCII table. Table contains symbol,
Decimal,Hexadecimal and Octal representation of every member from 0 to 255.*/

#include<stdio.h>
#include<stdlib.h>

void DisplayASCII()
{
    int iCnt = 0;
    char ch = '\0';

    for(iCnt = 0; iCnt <= 127; iCnt++)
    {
        if((iCnt < 32) || (iCnt >= 127))
        {
            printf("%d\t%x\t%o\t-\n", iCnt, iCnt, iCnt);
        }
        else
        {
            printf("%d\t%x\t%o\t%c\n", iCnt, iCnt, iCnt, iCnt);
        }
        
    }
}

int main()
{
    DisplayASCII();

    return EXIT_SUCCESS;
}