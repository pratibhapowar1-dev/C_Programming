#include<stdio.h>

void change(char str[])
{
    while (*str != '\0')
    {
        if(*str == 'a')
        {
            *str = 'A';
        }
        str++;
    }
    
}

int main()
{
    char Arr[50] = {'\0'};

    printf("Enter the string : \n");
    scanf("%[^'\n']s",Arr);

    change(Arr);

    printf("Updated string id : %s\n",Arr);

    return 0;
}