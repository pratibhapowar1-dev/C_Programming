#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

typedef int* IPTR;

bool LinearSearch(int Arr[],int iSize, int iNo)
{
    int iCnt = 0;
    
    for(iCnt = 0; iCnt<iSize; iCnt++)
    {
        if(Arr[iCnt]==iNo)
        {
            break;                              //kyeword
        }
    }

    if(iCnt == iSize)
    {
        return false;
    }
    else
    {
        return true;
    }
}

int main()
{
    int iLength = 0, iCnt = 0, iValue = 0;
    bool bRet = 0;
    IPTR iPtr = NULL;

    printf("Enter the number of elments : \n");
    scanf("%d",&iLength);

    // step 1 : Allocate the memory
    iPtr = (IPTR)malloc(iLength*sizeof(int));

    if(NULL == iPtr)
    {
        printf("Unable to allocate memory : \n");
        return -1;
    }

    printf("Enter the values: \n");

    for(iCnt = 0; iCnt<iLength; iCnt++)
    {
        scanf("%d",&iPtr[iCnt]);
    }

    printf(" Enter the number to search : \n");
    scanf("%d",&iValue);

    // use th memory

    bRet = LinearSearch(iPtr,iLength,iValue);

    if(bRet==true)
    {
        printf("%d is present in the dada ", iValue,bRet);
    }
    else
    {
        printf("%d is not present in the dada ", iValue,bRet);
    }

    // step 3 : free thememory

    free(iPtr);

    return 0;
}