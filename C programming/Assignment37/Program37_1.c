/*
Write a program which displays all elements which are perfect from singly linear linked list.
Function Prototype : int DisplayPerfect( PNODE Head);

Input linked list : |11|->|28|->|17|->|41|->|6|->|89|

Output : 6   28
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

int DisplayPerfect(PNODE Head)
{
    int iSum = 0;
    int i = 0;

    printf("Perfect elements are:\n");
    while (Head != NULL)
    {
        iSum = 0;
        for (i = 1; i <= Head->Data / 2; i++)
        {
            if (Head->Data % i == 0)
            {
                iSum += i;
            }
        }
        if (Head->Data > 0 && iSum == Head->Data)
        {
            printf("%d\t", Head->Data);
        }
        Head = Head->Next;
    }
    printf("\n");

    return 0;
}

int main()
{
    PNODE First = NULL;

    // Input linked list: |11|->|28|->|17|->|41|->|6|->|89|
    InsertFirst(&First, 89);
    InsertFirst(&First, 6);
    InsertFirst(&First, 41);
    InsertFirst(&First, 17);
    InsertFirst(&First, 28);
    InsertFirst(&First, 11);

    printf("Linked list elements are:\n");
    Display(First);

    DisplayPerfect(First);

    return 0;
}
