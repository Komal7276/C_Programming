#include<stdio.h>
#include<stdlib.h>

int main()
{
    int iSize = 0, iCnt = 0;
    int *ptr = NULL;

    printf("Enter number of elements : ");
    scanf("%d", &iSize);

    ptr = (int *) malloc(iSize * sizeof(int));

    //Validation
    if(NULL == ptr) //ISSUE Resolved
    {
        printf("Error : Unable to allocate the memory\n");
        return EXIT_FAILURE;
    }

    printf("\nEnter the elements : \n");

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d", &ptr[iCnt]);
    }

    //Function call

    free(ptr);

    return EXIT_SUCCESS;
}