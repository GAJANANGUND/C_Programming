/*
4. Write a recursive program which accept number from user and return its 
factorial.  
Input :  5 
Output : 120
*/


#include<stdio.h>
#include<stdlib.h>

int Fact(int iNo)
{
    static int iFact = 1;
    static int iCnt = 1;

    if(iCnt <= iNo)
    {
        iFact = iFact * iCnt;
        iCnt++;
        Fact(iNo);
    }

    return iFact;
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter number : ");
    scanf("%d",&iValue);

    iRet = Fact(iValue);

    printf("Factorial is : %d",iRet);

    return EXIT_SUCCESS;
}