#include<stdio.h>
#include<stdlib.h>

float Average(int Arr[] , int iSize)
{
    int iCnt = 0, iSum = 0;

    for(iCnt = 0; iCnt<iSize; iCnt++)
    {
        iSum = iSum + Arr[iCnt];
    }

    return ((float)iSum / (float)iSize);      // explicit type casting
}

int main()
{
    int iLength = 0;
    int *ptr = NULL;
    int iCnt = 0;
    float fRet = 0.0f;

    printf("Enter the number of element : \n");
    scanf("%d",&iLength);

    ptr = (int*)malloc(iLength*sizeof(int));

    if(NULL== ptr)
    {
        printf("unable to allocate memory \n");
        return -1;
    }

    printf("Enter the elements : \n");

    for(iCnt = 0; iCnt<iLength; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }

    fRet = Average(ptr,iLength);

    printf("Average is : %f\n", fRet);

    free(ptr);

    return 0;
}