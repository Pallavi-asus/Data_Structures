#include<stdio.h>
#include<stdlib.h>

#pragma pack(1)
struct node
{
    int data;
    struct  node *next;
};

typedef struct node NODE;
typedef struct node* PNODE;
typedef struct node** PPNODE;

//CALL BY VALUE

void Display(PNODE first)
{

}
int Count(PNODE first)
{
    return 0;
}

//CALL BY ADDRESS


int main()
{
    PNODE head = NULL;
    Display(head);
    Count(head);
    return 0;
}