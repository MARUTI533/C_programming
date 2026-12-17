/*

  Q. Write a program which display largest digits of element from singly linear linked list.

*/

//////////////////////////////////////////////////////////
//
//  Function name: InsertFirst
//  Description  : display product.
//  Input        :*Pointer
//  Output       :*Pointer
//  Author       : Maruti Kondiba waghmode
//  Date         : 17/12/2026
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

void display(PNODE first)
{
  while (first != NULL)
  {
    printf("| %d |->", first->data);
    first = first->next;
  }
  printf("NULL\n");
}

void DisplayLarge(PNODE first)
{
  int idigit = 0, ino = 0, imax = 0;

  while (first != NULL)
  {
    ino = first->data;
    imax = 0;

    while (ino != 0)
    {
      idigit = ino % 10;

      if (idigit > imax)
      {
        imax = idigit;
      }
      ino = ino / 10;
    }
    first = first->next;
    printf("%d\t", imax);
  }
}
int main()
{
  PNODE head = NULL;

  InsertFirst(&head, 41);
  InsertFirst(&head, 326);
  InsertFirst(&head, 17);
  InsertFirst(&head, 20);
  InsertFirst(&head, 11);

  display(head);

  DisplayLarge(head);
  return EXIT_SUCCESS;
}