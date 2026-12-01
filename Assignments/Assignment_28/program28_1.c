/*Accept N numbers from user and return difference between summation of 
even elements and summation of odd elements*/

#include<stdio.h>
#include<stdlib.h>

int Difference(int Arr[], int iLength)
{
    int iCnt = 0, evenSum = 0, oddSum = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if((Arr[iCnt] % 2) == 0)
        {
            evenSum = evenSum + Arr[iCnt];
        }
        else
        {
            oddSum = oddSum + Arr[iCnt];
        }
    }

    return evenSum - oddSum;
}

int main()
{
    int iSize = 0, iRet = 0, iCnt = 0;
    int *p = NULL;

    printf("Enter number of elements : ");
    scanf("%d", &iSize);

    p = (int *)malloc(iSize * sizeof(int));

    if(NULL == p)
    {
        printf("Unable to allocate memory\n");
        return EXIT_FAILURE;
    }

    printf("Enter %d elements : \n\n", iSize);

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("Enter element %d : ", (iCnt+1));
        scanf("%d", &p[iCnt]);
    }

    iRet = Difference(p, iSize);

    printf("\nResult is %d\n", iRet);

    free(p);

    return EXIT_SUCCESS;
}