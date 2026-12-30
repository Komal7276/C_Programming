#include<stdio.h>
#include<stdlib.h>

void Display()
{
    static int iCnt = 0;    //static --> storage class(static mule variable preserve hoto)
    
    printf("Jay Ganesh...%d\n", iCnt);
    iCnt++;

    Display();
}

int main()
{
    Display();

    return EXIT_SUCCESS;
}