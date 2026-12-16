#include<stdio.h>
#include<stdlib.h>

typedef int* IPTR;

int FriquencyCalculate(int Arr[], int iSize)
{
    int iCnt = 0;
    int iCount = 0;

    for(iCnt = 0; iCnt<iSize; iCnt++)
    {
        if((Arr[iCnt])==11)
        {
            iCount++;
        }
    }

    return iCount;
}

int main()
{
    int iLength = 0, iRet = 0;
    int iCnt = 0;
    IPTR iPtr = NULL;

    printf("Enter the number of elements : \n");
    scanf("%d",&iLength);

    // Step 1 : alloacte the memory
    iPtr = (IPTR)malloc(iLength*sizeof(int));

    if(NULL == iPtr)
    {
        printf("unable to allocate the memory\n");
        return 0;
    }

    printf("Enter the value : \n");

    for(iCnt = 0; iCnt<iLength; iCnt++)
    {
        scanf("%d",&iPtr[iCnt]);
    }

    // step 2 : use the memory
    
    iRet = FriquencyCalculate(iPtr,iLength);

    printf("Friquancy of 11 is : %d\n",iRet);

    // step 3 free the memory

    free(iPtr);

    return 0;

}