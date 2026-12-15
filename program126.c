#include<stdio.h>
#include<stdlib.h>

void Display(int Arr[],int iSize)
{
    int iCnt = 0;

    for(iCnt = 0; iCnt<iSize; iCnt++)
    {
        printf("%d\n",Arr[iCnt]);
    }
}

int main()
{
    int iLength = 0;
    int *ptr = NULL;
    int icnt = 0;

    printf("Enter the number of elements : \n");
    scanf("%d",&iLength);

    ptr = (int*)malloc(iLength*sizeof(int));

    if(NULL == ptr)                                   // industrial way of codding
    {
        printf("Unable to allocate memory\n");
        return -1;                                     // program  abnormaly stoped 
    }

    printf("Enter the elemets : \n");

    for(int iCnt = 0; iCnt<iLength; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }

    Display(ptr,iLength);

    free(ptr);

    return 0;
}