//String

#include<stdio.h>
#include<stdlib.h>

int main()
{
    char Arr[50] = {'\0'};

    printf("Enter String : ");
    scanf("%[^'\n']s", Arr);    //[^'\n'] -> Regular expression

    printf("Entered String is : %s\n", Arr);

    return EXIT_SUCCESS;
}