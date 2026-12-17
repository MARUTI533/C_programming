
/*

  Write a program which display addition of digit of element from singly linear linked lis.
*/

//////////////////////////////////////////////////////////
//
//  Function name: InsertFirst
//  Description  :addition of digit.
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

int Sumdigit(PNODE first)
{
  int idigit = 0, ino = 0, isum = 0, itotal = 0;
  PNODE temp = first;

  while (temp != NULL)
  {
    printf("| %d |->", temp->data);
    temp = temp->next;
  }
  printf("NULL\n");
  while (first != NULL)
  {
    ino = first->data;
    isum = 0;
    while (ino != 0)
    {
      idigit = ino % 10;
      isum = isum + idigit;
      ino = ino / 10;
    }
    printf("%d\t", isum);

    itotal = itotal + isum;
    first = first->next;
  }

  return itotal;
}

int main()
{
  PNODE Head = NULL;
  int ires = 0;

  InsertFirst(&Head, 41);
  InsertFirst(&Head, 32);
  InsertFirst(&Head, 20);
  InsertFirst(&Head, 11);

  ires = Sumdigit(Head);

  printf("%d\t", ires);

  return EXIT_SUCCESS;
}