/*
3. Write a recursive program which accept string from user and count number 
of characters. 
Input : Hello 
Output : 5 
*/


#include<stdio.h>
#include<stdlib.h>

int Strlen(char *str)
{
    static int iCount = 0;

    if(*str == '\0')
    {
        return 0;
    }
    else
    {
        return 1 + Strlen(str + 1);
    }

}

int main()
{
    int iRet = 0;
    char Arr[20];

    printf("Enter string : ");
    scanf("%s",Arr);

    iRet = Strlen(Arr);

    printf("%d",iRet);

    return EXIT_SUCCESS;
}