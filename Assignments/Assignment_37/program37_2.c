/*
2. Write a program which displays all elements which are prime from singly
linear linked list.
Function Prototype :
int DisplayPrime( PNODE Head);
Input linked list : |11|->|20|->|17|->|41|->|22|->|89|
Output : 11 17 41 89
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

BOOL CheckPrime(int iNo)
{
    int i = 0;

    if (iNo <= 1)
    {
        return FALSE;
    }

    for (i = 2; i <= iNo / 2; i++)
    {
        if (iNo % i == 0)
        {
            return FALSE;
        }
    }

    return TRUE;
}

int DisplayPrime(PNODE first)
{
    int iCount = 0;

    while (first != NULL)
    {
        if (CheckPrime(first->Data) == TRUE)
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
    InsertFirst(&head, 22);
    InsertFirst(&head, 41);
    InsertFirst(&head, 17);
    InsertFirst(&head, 20);
    InsertFirst(&head, 11);

    printf("Prime numbers are : ");

    iRet = DisplayPrime(head);

    printf("\nTotal prime numbers are : %d\n", iRet);

    return EXIT_SUCCESS;
}