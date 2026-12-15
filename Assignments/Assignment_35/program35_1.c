/*
1. Write a recursive program which accept string from user and count white 
spaces. 
Input : HE llo WOr lD 
Output : 3 
*/


#include<stdio.h>
#include<stdlib.h>

int WhiteSpace(char *str)
{
    static int iCount = 0;

    if(*str != '\0')
    {
        if(*str == ' ')
        {
            iCount++;
        }

        str++;
        WhiteSpace(str);
    }

    return iCount;
}

int main()
{
    int iRet = 0;
    char Arr[50];

    printf("Enter string : ");
    scanf("%[^\n]",Arr);

    iRet = WhiteSpace(Arr);

    printf("Number of white spaces are : %d\n",iRet);

    return EXIT_SUCCESS;
}
