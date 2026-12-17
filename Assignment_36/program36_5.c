
/*

  Write a program which returns smallest element  from singly linear linked list.
*/

//////////////////////////////////////////////////////////
//
//  Function name: InsertFirst
//  Description  : return the smallest number of in linked list.
//  Input        :*Pointer
//  Output       :*Pointer
//  Author       : Maruti Kondiba waghmode
//  Date         : 15/12/2026
//
//
//////////////////////////////////////////////////////////

#include <stdio.h>
#include <stdlib.h>

typedef struct node
{
  int data;
  struct node *next;
} NODE, *PNODE, **PPNODE;

void InsertFirst(PPNODE first, int ino)
{
  PNODE newn = NULL;

  newn = (PNODE)malloc(sizeof(NODE));

  newn->data = ino;
  newn->next = NULL;

  if (*first == NULL)
  {
    *first = newn;
  }
  else
  {
    newn->next = *first;
    *first = newn;
  }
}

int minimum(PNODE first)
{

  int imin = first->data;
  while (first != NULL)
  {
    printf("| %d |->", first->data);

    if (first->data < imin)
    {
      imin = first->data;
    }
    first = first->next;
  }
  printf("NULL\n");
  return imin;
}

int main()
{
  PNODE Head = NULL;
  int ires = 0;

  InsertFirst(&Head, 640);
  InsertFirst(&Head, 240);
  InsertFirst(&Head, 20);
  InsertFirst(&Head, 230);
  InsertFirst(&Head, 110);

  ires = minimum(Head);
  printf("smallest number is:\n%d", ires);

  return EXIT_SUCCESS;
}