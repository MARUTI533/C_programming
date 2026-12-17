
/*

  Write a program which returns largest element  from singly linear linked list.
*/

//////////////////////////////////////////////////////////
//
//  Function name: InsertFirst
//  Description  : return the largest number of in linked list.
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

int maximum(PNODE first)
{

  int imax = first->data;
  while (first != NULL)
  {
    printf("| %d |->", first->data);

    if (first->data > imax)
    {
      imax = first->data;
    }
    first = first->next;
  }
  printf("NULL\n");
  return imax;
}

int main()
{
  PNODE Head = NULL;
  int ires = 0;

  InsertFirst(&Head, 240);
  InsertFirst(&Head, 340);
  InsertFirst(&Head, 230);
  InsertFirst(&Head, 110);

  ires = maximum(Head);
  printf("largest number is:\n%d", ires);

  return EXIT_SUCCESS;
}