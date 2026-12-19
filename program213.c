#include<stdio.h>

int main()
{
    char Name[] = {'\ o'};

    printf("Enter name : \n");
    scanf("%[^\n]s",Name);

    printf("Hello %s\n",Name);
}