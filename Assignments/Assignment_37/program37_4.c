/*
4. Write a program which return second maximum element from singly linear
linked list.
Function Prototype :
int SecMaximum( PNODE Head);
Input linked list : |110|->|230|->|320|->|240|
Output : 240
*/

#include<stdio.h>
#include<stdlib.h>
#include<limits.h>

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

int SecMaximum(PNODE first)
{
    int iMax = INT_MIN;
    int iSecMax = INT_MIN;

    while (first != NULL)
    {
        if (first->Data > iMax)
        {
            iSecMax = iMax;
            iMax = first->Data;
        }
        else if (first->Data < iMax &&
                 first->Data > iSecMax)
        {
            iSecMax = first->Data;
        }

        first = first->Next;
    }

    return iSecMax;
}

int main()
{
    PNODE head = NULL;
    int iRet = 0;

    InsertFirst(&head, 240);
    InsertFirst(&head, 320);
    InsertFirst(&head, 230);
    InsertFirst(&head, 110);

    iRet = SecMaximum(head);

    if (iRet == INT_MIN)
    {
        printf("Second maximum element not found\n");
    }
    else
    {
        printf("Second maximum element is : %d\n", iRet);
    }

    return EXIT_SUCCESS;
}