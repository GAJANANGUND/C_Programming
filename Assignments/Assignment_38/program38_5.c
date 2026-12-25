/*
5. Write a program which display largest digits of all element from singly
linear linked list.
Function Prototype :
void DisplayLarge( PNODE Head);
Input linked list : |11|->|250|->|532|->|419|
Output : 1 5 5 9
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
typedef struct node* PNODE;
typedef struct node** PPNODE;

void InsertFirst(PPNODE Head, int no)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn->Next = NULL;
    newn->Data = no;

    if (*Head == NULL)
    {
        *Head = newn;
    }
    else
    {
        newn->Next = *Head;
        *Head = newn;
    }
}

void DisplayLarge(PNODE Head)
{
    int iDigit = 0;
    int iLarge = 0;
    int iTemp = 0;

    while (Head != NULL)
    {
        iTemp = Head->Data;
        iLarge = 0;

        while (iTemp != 0)
        {
            iDigit = iTemp % 10;

            if (iDigit > iLarge)
            {
                iLarge = iDigit;
            }

            iTemp = iTemp / 10;
        }

        printf("%d\t", iLarge);

        Head = Head->Next;
    }
}

void Display(PNODE Head)
{
    printf("|");

    while (Head != NULL)
    {
        printf("%d|", Head->Data);

        Head = Head->Next;

        if (Head != NULL)
        {
            printf("->|");
        }
    }

    printf("\n");
}

int main()
{
    PNODE First = NULL;

    InsertFirst(&First, 419);
    InsertFirst(&First, 532);
    InsertFirst(&First, 250);
    InsertFirst(&First, 11);

    printf("Linked List:\n");
    Display(First);

    printf("Largest digit of each element:\n");

    DisplayLarge(First);

    return 0;
}