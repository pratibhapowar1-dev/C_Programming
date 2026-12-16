#include<stdio.h>
#include<stdlib.h>

int CountEven(int Arr[], int iSize)
{
    int iCnt = 0, iEven = 0;

    for(iCnt = 0; iCnt<iSize; iCnt++)
    {
        if((Arr[iCnt] % 2 ) == 0)
        {
            iEven++;
        }
    }
    return iEven;
}

int main()
{
    int iLength = 0;
    int *ptr = NULL;
    int iCnt = 0;
    int iRet = 0;

    printf("Enter the number of elements : \n");
    scanf("%d",&iLength);

    ptr = (int*)malloc(iLength*sizeof(int));

    if(NULL == ptr)
    {
        printf("unable to allocate memort \n");
        return -1;
    }

    printf("Enter the elements : \n");

    for(iCnt = 0; iCnt<iLength; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }

    iRet = CountEven(ptr,iLength);

    printf(" Even elements are : %d\n",iRet);

    free(ptr);

    return 0;
}