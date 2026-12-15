/*
3. Write a recursive program which accept string from user and count number 
of small characters. 
Input : HElloWOrlD 
Output : 5 
*/


#include<stdio.h>
#include<stdlib.h>

int Small(char *str)
{
    static int iCount = 0;

    if(*str != '\0')
    {
        if(*str >= 'a' && *str <= 'z')
        {
            iCount++;
        }

        str++;
        Small(str);
    }

    return iCount;
}

int main()
{
    int iRet = 0;
    char Arr[50];

    printf("Enter string : ");
    scanf("%49s",Arr);

    iRet = Small(Arr);

    printf("Number of small characters are : %d\n",iRet);

    return EXIT_SUCCESS;
}
