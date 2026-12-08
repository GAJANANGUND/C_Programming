/*
5. Accept N numbers from user and display summation of digits of each
number.
Input : N : 6
Elements : 8225 665 3 76 953 858
Output : 17 17 3 13 17 21
*/

#include <stdio.h>
#include <stdlib.h>

void DigitSum(int Arr[], int iLength)
{
    int iCnt = 0, iDigit = 0, iSum = 0;

    for (iCnt = 0; iCnt < iLength; iCnt++)
    {
        iSum = 0;

        while (Arr[iCnt] != 0)
        {
            iDigit = Arr[iCnt] % 10;
            iSum = iSum + iDigit;
            Arr[iCnt] = Arr[iCnt] / 10;
        }

        printf("%d\t",iSum);
    }
}

int main()
{
    int iSize = 0, iCnt = 0;
    int *p = NULL;

    printf("Enter number of elements : ");
    scanf("%d", &iSize);

    p = (int *)malloc(sizeof(int) * iSize);

    if (p == NULL)
    {
        printf("Unable to allocate memory");
        return -1;
    }

    printf("Enter %d elements \n", iSize);

    for (iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("Enter element %d\n", iCnt + 1);
        scanf("%d", &p[iCnt]);
    }

    DigitSum(p, iSize);

    free(p);

    return EXIT_SUCCESS;
}