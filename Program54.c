#include <stdio.h>
#include<stdbool.h>

bool CheckPrimeNumber(int iNo)
{
    int iCnt = 0, iFrequancy = 0;

    if(iNo<0)
    {
        iNo = -iNo;
    }

    for(iCnt = 2; iCnt<=iNo/2; iCnt++)
    {
        if(iNo%iCnt==0)
        {
            iFrequancy++;
        }
    }
    if(iFrequancy==0)
    {
        return true;
    }
    else
    {
        return false;
    }
}
int main()
{   int iValue = 0;
    bool bRet = false;

    printf("Enter the number :");
    scanf("%d",&iValue);

    bRet = CheckPrimeNumber(iValue);

    if( bRet == true )
    {
        printf("%d is a prime number",iValue);
    }
    else
    {
        printf("%d is not a prime number ",iValue);
    }
    
    return 0;
}