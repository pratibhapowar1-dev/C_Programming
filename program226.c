#include<stdio.h>

int CountOcuurance(char str[],char ch)
{
    int iCount = 0;

    while (*str != '\0')
    {
        if(*str == ch)
        {
            iCount++;
        }
        str++;
    }
    return iCount;
    
}

int main()
{
    char Arr[50] = {'\0'};
    int iRet = 0;
    char cvalue = '\0';

    printf("Enter the string : \n");
    scanf("%[^'\n']s",Arr);

    printf("Enter the character : \n");
    scanf("%c",&cvalue);                       

    fflush(stdin);                                              // Not aplicable for all os
 
    iRet = CountOcuurance(Arr,cvalue);

    printf("Number of occurance are : %d\n",iRet);

    return 0;
   


}