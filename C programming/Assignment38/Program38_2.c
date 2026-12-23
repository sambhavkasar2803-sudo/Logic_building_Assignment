/*
Write a program which display all palindrome elements of singly linked list.
Function Prototype: void DisplayPallindrome(PNODE Head);
Input linked list : |11|->|28|->|17|->|414|->|6|->|89|
Output            : 11   6   414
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

void DisplayPallindrome(PNODE Head)
{
    int iNo = 0, iTemp = 0, iDigit = 0, iRev = 0;

    while (Head != NULL)
    {
        iNo = Head->Data;
        iTemp = iNo;
        iRev = 0;

        while (iNo != 0)
        {
            iDigit = iNo % 10;
            iRev = (iRev * 10) + iDigit;
            iNo = iNo / 10;
        }

        if (iRev == iTemp)
        {
            printf("%d\t", Head->Data);
        }

        Head = Head->Next;
    }
    printf("\n");
}

int main()
{
    PNODE First = NULL;

    // Sample input matching the assignment: |11|->|28|->|17|->|414|->|6|->|89|
    InsertFirst(&First, 89);
    InsertFirst(&First, 6);
    InsertFirst(&First, 414);
    InsertFirst(&First, 17);
    InsertFirst(&First, 28);
    InsertFirst(&First, 11);

    printf("Linked list: ");
    Display(First);

    printf("Palindrome elements: ");
    DisplayPallindrome(First);

    return 0;
}