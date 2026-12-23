/*
Write a program which display smallest digits of all element from singly linear linked list.
Function Prototype: void DisplaySmall(PNODE Head);
Input linked list : |11|->|250|->|532|->|415|
Output            : 1   0   2   1
*/

#include <stdio.h>
#include <stdlib.h>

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

void Display(PNODE Head)
{
    while (Head != NULL)
    {
        printf("|%d|->", Head->Data);
        Head = Head->Next;
    }
    printf("NULL\n");
}

void DisplaySmall(PNODE Head)
{
    int iNo = 0, iDigit = 0, iMin = 9;

    while (Head != NULL)
    {
        iNo = Head->Data;
        iMin = 9;

        if (iNo == 0)
        {
            iMin = 0;
        }

        while (iNo != 0)
        {
            iDigit = iNo % 10;
            if (iDigit < iMin)
            {
                iMin = iDigit;
            }
            iNo = iNo / 10;
        }

        printf("%d\t", iMin);
        Head = Head->Next;
    }
    printf("\n");
}

int main()
{
    PNODE First = NULL;

    // Sample input matching the assignment: |11|->|250|->|532|->|415|
    InsertFirst(&First, 415);
    InsertFirst(&First, 532);
    InsertFirst(&First, 250);
    InsertFirst(&First, 11);

    printf("Linked list: ");
    Display(First);

    printf("Smallest digits: ");
    DisplaySmall(First);

    return 0;
}