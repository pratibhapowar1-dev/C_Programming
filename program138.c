#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

typedef int* IPTR;

bool LinearSearch(int Arr[], int iSize, int iNo)
{
    int iCnt = 0;
    int iCount = 0;

    for(iCnt = 0; iCnt<iSize; iCnt++)
    {
        if((Arr[iCnt] == iNo))
        {
            iCount++;
            break;
        }
    }
    
    if(iCount>0)                                     
    {
        return true;
    }
    else
    {
        return false;
    }
}

int main()
{
    int iLength = 0, iValue = 0;
    int iCnt = 0;
    bool bRet = false;
    IPTR iPtr = NULL;

    printf("Enter the number of elements : \n");
    scanf("%d",&iLength);

    // Step 1 : Allocate the memory
    iPtr = (IPTR)malloc(iLength*sizeof(int));

    if(NULL == iPtr)
    {
        printf("unable to allocate memory : ");
        return -1;
    }

    printf("Enter the value : \n");

    for(iCnt = 0; iCnt<iLength; iCnt++)
    {
        scanf("%d",&iPtr[iCnt]);
    }

    printf("Enter the number to search : \n");
    scanf("%d",&iValue);

    // step 2 : use the memory

    bRet = LinearSearch(iPtr,iLength,iValue);

    if(bRet == true)
    {
        printf("%d is a present in the dada\n",iValue);
    }
    else
    {
        printf("%d is not present in the data\n",iValue);
    }
    
    // step 3 : Free the memory

    free(iPtr);

    return 0;
}