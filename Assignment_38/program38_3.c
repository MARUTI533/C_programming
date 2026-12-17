/*

  Q. Write a program which display product of all digit of all element from singly linear linked list.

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

void DisplayProduct(PNODE first)
{
  int idigit = 0, ino = 0, product = 0;

  while (first != NULL)
  {
    ino = first->data;
    product = 1;

    while (ino != 0)
    {
      idigit = ino % 10;

      if (idigit != 0)
      {
        product = product * idigit;
      }
      ino = ino / 10;
    }
    first = first->next;
    printf("%d\t", product);
  }
}
int main()
{
  PNODE head = NULL;

  InsertFirst(&head, 41);
  InsertFirst(&head, 32);
  InsertFirst(&head, 17);
  InsertFirst(&head, 20);
  InsertFirst(&head, 11);

  display(head);

  DisplayProduct(head);
  return EXIT_SUCCESS;
}