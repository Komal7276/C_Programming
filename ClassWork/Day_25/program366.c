#include<stdio.h>
#include<stdlib.h>

int CountFrequency(int Arr[], int iLength, int iNo)
{
    int iCnt = 0, iCount = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] == iNo)
        {
            iCount++;
        }
    }

    return iCount;
}

int main()
{
    int iSize = 0, iCnt = 0, iRet = 0, iValue = 0;
    int *ptr = NULL;

    printf("Enter number of elements : ");
    scanf("%d", &iSize);

    ptr = (int *) malloc(iSize * sizeof(int));

    //Validation
    if(NULL == ptr) 
    {
        printf("Error : Unable to allocate the memory\n");
        return EXIT_FAILURE;
    }

    printf("\nEnter the elements : \n");

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d", &ptr[iCnt]);
    }

    printf("Enter the number that you want to search : ");
    scanf("%d", &iValue);

    iRet = CountFrequency(ptr, iSize, iValue);

    printf("\nFrequency is : %d\n", iRet);

    free(ptr);

    return EXIT_SUCCESS;
}