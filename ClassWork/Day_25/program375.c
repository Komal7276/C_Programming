#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

//Bi-directional search
bool SearchElement(int Arr[], int iLength, int iNo)
{
    int iStart = 0, iEnd = 0;
    bool bFlag = false;

    iStart = 0;
    iEnd = iLength -1;

    while(iStart <= iEnd)
    {
        if((Arr[iStart] == iNo) || (Arr[iEnd] == iNo))
        {
            bFlag = true;
            break;  //Early exit
        }

        iStart++;
        iEnd--;
    }

    return bFlag;

}//Time Complexity : O(N/2) -> worst
int main()
{
    int iSize = 0, iCnt = 0, iValue = 0;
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

    printf("Enter the number that you want to search : ");
    scanf("%d", &iValue);

    bRet = SearchElement(ptr, iSize, iValue);

    if(bRet == true)
    {
        printf("Element is present \n");
    }
    else
    {
        printf("There is no such Element\n");
    }
    
    free(ptr);

    return EXIT_SUCCESS;
}