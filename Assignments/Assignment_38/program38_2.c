/*
2. Write a program which display all palindrome elements of singly linked
list.
Function Prototype :
void DisplayPallindrome( PNODE Head);
Input linked list : |11|->|28|->|17|->|414|->|6|->|89|
Output : 11 6 414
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

BOOL CheckPalindrome(int no)
{
    int iDigit = 0;
    int iRev = 0;
    int iTemp = no;

    while (no != 0)
    {
        iDigit = no % 10;
        iRev = (iRev * 10) + iDigit;
        no = no / 10;
    }

    if (iTemp == iRev)
    {
        return TRUE;
    }
    else
    {
        return FALSE;
    }
}

void DisplayPallindrome(PNODE Head)
{
    while (Head != NULL)
    {
        if (CheckPalindrome(Head->Data) == TRUE)
        {
            printf("%d\t", Head->Data);
        }

        Head = Head->Next;
    }
}

int main()
{
    PNODE First = NULL;

    InsertFirst(&First, 89);
    InsertFirst(&First, 6);
    InsertFirst(&First, 414);
    InsertFirst(&First, 17);
    InsertFirst(&First, 28);
    InsertFirst(&First, 11);

    printf("Palindrome elements are:\n");

    DisplayPallindrome(First);

    return 0;
}