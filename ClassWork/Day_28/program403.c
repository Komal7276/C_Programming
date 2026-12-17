#include<stdio.h>
#include<stdlib.h>
#include<string.h>

int main()
{
    char Arr[50] = {'\0'};

    printf("Enter String : ");
    scanf("%[^'\n']s", Arr);    //[^'\n'] -> Regular expression

    strrev(Arr);
    
    printf("Reverse String is : %s\n", Arr);

    return EXIT_SUCCESS;
}