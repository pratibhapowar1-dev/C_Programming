#include<stdio.h>
#include<stdlib.h>

typedef int* IPTR;

void ReversDisplay(int Arr[] , int iSize)
{
    int iCnt = 0;

    for(iCnt = iSize-1; iCnt>=0; iCnt--)
    {
        printf("%d\n",Arr[iCnt]);
    }
}

int main()
{
    int iLength = 0; 
    int iCnt = 0;
    int iRet = 0;
    IPTR iPtr = NULL;

    printf("Enter the number of elements : ");
    scanf("%d",&iLength);

    iPtr = (IPTR)malloc(iLength*sizeof(int));

    if(NULL == iPtr)
    {
        printf("Unable to allocate memory\n");
        return-1;
    }

    printf("Enter the value \n");

    for(iCnt = 0; iCnt<iLength; iCnt++)
    {
        scanf("%d",&iPtr[iCnt]);
    }

    printf("Updated data from aray is : \n");

    ReversDisplay(iPtr,iLength);

    free(iPtr);

    return 0;
}