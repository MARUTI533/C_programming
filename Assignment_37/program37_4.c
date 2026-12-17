
/*

  Write a program which display second maximum element in linked list.
*/

//////////////////////////////////////////////////////////
//
//  Function name: InsertFirst
//  Description  :second maximum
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

int SecondMaximum(PNODE first)
{
  int iMax = first->data;
  int iSecondMax = -1;

  while (first != NULL)
  {
    printf("| %d |->", first->data);
    if (first->data > iMax)
    {
      iSecondMax = iMax;
      iMax = first->data;
    }
    else if (first->data > iSecondMax && first->data < iMax)
    {
      iSecondMax = first->data;
    }

    first = first->next;
  }
  printf("NULL\n");
  return iSecondMax;
}

int main()
{
  PNODE Head = NULL;
  int ires = 0;

  InsertFirst(&Head, 41);
  InsertFirst(&Head, 32);
  InsertFirst(&Head, 20);
  InsertFirst(&Head, 11);

  ires = SecondMaximum(Head);

  printf("Second maximum number is:%d\n", ires);

  return EXIT_SUCCESS;
}