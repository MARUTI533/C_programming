
/*

  Write a program which display addition of even element in linked list.
*/

//////////////////////////////////////////////////////////
//
//  Function name: InsertFirst
//  Description  :paddition of even number.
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

int AdditionEven(PNODE first)
{
  int sum = 0;
  while (first != NULL)
  {
    printf("| %d |->", first->data);

    if (first->data % 2 == 0)
    {
      sum = sum + first->data;
    }
    first = first->next;
  }
  printf("NULL\n");
  return sum;
}

int main()
{
  PNODE Head = NULL;
  int ires = 0;

  InsertFirst(&Head, 41);
  InsertFirst(&Head, 32);
  InsertFirst(&Head, 20);
  InsertFirst(&Head, 11);

  ires = AdditionEven(Head);

  printf("Addition of Even number is:%d\n", ires);

  return EXIT_SUCCESS;
}