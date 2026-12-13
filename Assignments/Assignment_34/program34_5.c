/*
5. Write a recursive program which accept number from user and return its  
product of digits.  
Input :  523 
Output :  30
*/


#include<stdio.h>
#include<stdlib.h>

int Mult(int iNo)
{
    static int iDigit = 0;
    static int iProd = 1;

    if(iNo != 0)
    {
        iDigit = iNo % 10;
        iProd = iProd * iDigit;
        iNo = iNo / 10;
        Mult(iNo);
    }

    return iProd;
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter number : ");
    scanf("%d",&iValue);

    iRet = Mult(iValue);

    printf("Product of digits is : %d",iRet);

    return EXIT_SUCCESS;
}