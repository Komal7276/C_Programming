#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

int MaxMinDifference(int Arr[], int iLength)
{
    int iMin = 0, iMax = 0, iCnt = 0;

    for(iCnt = 0, iMax = Arr[0], iMin = Arr[0]; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] > iMax)
        {
            iMax = Arr[iCnt];
        }
        
        if(Arr[iCnt] < iMin)
        {
            iMin = Arr[iCnt];
        }
    }
    
    return iMax - iMin;

}

int main()
{
    int iSize = 0, iCnt = 0, iRet = 0;
    int *ptr = NULL;
    bool bRet = false;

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

    iRet = MaxMinDifference(ptr, iSize);

    printf("Difference is : %d\n", iRet);
    
    free(ptr);

    return EXIT_SUCCESS;
}