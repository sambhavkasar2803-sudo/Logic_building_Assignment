/*
Write a program which displays all elements which are prime from singly linear linked list.
Function Prototype : int DisplayPrime( PNODE Head);

Input linked list : |11|->|20|->|17|->|41|->|22|->|89|

Output : 11   17   41   89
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

int DisplayPrime(PNODE Head)
{
    int i = 0;
    BOOL bIsPrime = TRUE;

    printf("Prime elements are:\n");
    while (Head != NULL)
    {
        if (Head->Data <= 1)
        {
            bIsPrime = FALSE;
        }
        else
        {
            bIsPrime = TRUE;
            for (i = 2; i * i <= Head->Data; i++)
            {
                if (Head->Data % i == 0)
                {
                    bIsPrime = FALSE;
                    break;
                }
            }
        }

        if (bIsPrime == TRUE)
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

    // Input linked list: |11|->|20|->|17|->|41|->|22|->|89|
    InsertFirst(&First, 89);
    InsertFirst(&First, 22);
    InsertFirst(&First, 41);
    InsertFirst(&First, 17);
    InsertFirst(&First, 20);
    InsertFirst(&First, 11);

    printf("Linked list elements are:\n");
    Display(First);

    DisplayPrime(First);

    return 0;
}