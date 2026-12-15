#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

void Reverse(int Arr[], int iLength)
{
    int iTemp = 0;

    int *start = NULL, *end = NULL; 
    
    start = Arr;
    end = &(Arr[iLength-1]);

    while(start <= end)
    {
        iTemp = *start;
        *start = *end;
        *end = iTemp;

        start++;
        end--;
    }
}

int main()
{
    int iSize = 0, iCnt = 0;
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

    Reverse(ptr, iSize);

    printf("\nArray After Updation : \n");

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("%d\n", ptr[iCnt]);
    }
    
    free(ptr);

    return EXIT_SUCCESS;
}