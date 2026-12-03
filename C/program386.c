#include<stdio.h>
#include<stdlib.h>

# pragma pack(1)

struct node
{
    int Data;
    struct node *next;
    struct node *prev;          //  $
};

typedef struct node NODE;
typedef struct node* PNODE;
typedef struct node** PPNODE;

int Count(PNODE first)
{

}

void Display(PNODE first)
{
    
}

void InsertFirst(PPNODE first, int iNo)
{

}

void InsertLast(PPNODE first, int iNo)
{

}

void InsertAtPos(PPNODE first, int iNo, int iPos)
{

}

void DeleteFirst(PPNODE first)
{

}

void DeleteLast(PPNODE first)
{

}

void DeleteAtPos(PPNODE first, int iPos)
{

}

int main()
{
    PNODE head = NULL;
    int iRet = 0;

    iRet = Count(head);

    printf("Number of Nodes are: %d",iRet);


    return 0;
}