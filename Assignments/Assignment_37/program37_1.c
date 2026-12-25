/*
1. Write a program which displays all elements which are perfect
from singly linear linked list.

Function Prototype :
int DisplayPerfect(PNODE Head);

Input linked list : |11|->|28|->|17|->|41|->|6|->|89|
Output : 6 28
*/

#include<stdio.h>
#include<stdlib.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

struct node
{
    int Data;
    struct node *Next;
};

typedef struct node NODE;
typedef struct node *PNODE;
typedef struct node **PPNODE;

void InsertFirst(PPNODE first, int iNo)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn->Next = NULL;
    newn->Data = iNo;

    if (*first == NULL)
    {
        *first = newn;
    }
    else
    {
        newn->Next = *first;
        *first = newn;
    }
}

BOOL CheckPerfect(int iNo)
{
    int i = 0, iSum = 0;

    if (iNo <= 1)
    {
        return FALSE;
    }

    for (i = 1; i <= iNo / 2; i++)
    {
        if (iNo % i == 0)
        {
            iSum = iSum + i;
        }
    }

    if (iSum == iNo)
    {
        return TRUE;
    }
    else
    {
        return FALSE;
    }
}

int DisplayPerfect(PNODE first)
{
    int iCount = 0;

    while (first != NULL)
    {
        if (CheckPerfect(first->Data) == TRUE)
        {
            printf("%d ", first->Data);
            iCount++;
        }

        first = first->Next;
    }

    return iCount;
}

int main()
{
    PNODE head = NULL;
    int iRet = 0;

    InsertFirst(&head, 89);
    InsertFirst(&head, 6);
    InsertFirst(&head, 41);
    InsertFirst(&head, 17);
    InsertFirst(&head, 28);
    InsertFirst(&head, 11);

    printf("Perfect numbers are : ");

    iRet = DisplayPerfect(head);

    printf("\nTotal perfect numbers are : %d\n", iRet);

    return EXIT_SUCCESS;
}