/*
Write a program which display addition of digits of element from singly linear linked list.
Function Prototype : int SumDigit( PNODE Head);

Input linked list : |110|->|230|->|20|->|240|->|640|

Output : 2   5   2   6   10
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

int SumDigit(PNODE Head)
{
    int iNo = 0;
    int iSum = 0;

    printf("Sum of digits of each element:\n");
    while (Head != NULL)
    {
        iNo = Head->Data;
        if (iNo < 0)
        {
            iNo = -iNo;
        }
        iSum = 0;
        while (iNo != 0)
        {
            iSum += iNo % 10;
            iNo /= 10;
        }
        printf("%d\t", iSum);
        Head = Head->Next;
    }
    printf("\n");

    return 0;
}

int main()
{
    PNODE First = NULL;

    // Input linked list: |110|->|230|->|20|->|240|->|640|
    InsertFirst(&First, 640);
    InsertFirst(&First, 240);
    InsertFirst(&First, 20);
    InsertFirst(&First, 230);
    InsertFirst(&First, 110);

    printf("Linked list elements are:\n");
    Display(First);

    SumDigit(First);

    return 0;
}