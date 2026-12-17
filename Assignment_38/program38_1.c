/*

  Q. Write a program which reverse each element of singly linked list.

*/

//////////////////////////////////////////////////////////
//
//  Function name: InsertFirst,Reverse
//  Description  : reverse each elemnt of singly linked list.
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
}

void Reverse(PNODE first)
{
  int idigit = 0, ino = 0, irev = 0;

  while (first != NULL)
  {
    ino = first->data;
    irev = 0;
    while (ino != 0)
    {
      idigit = ino % 10;
      irev = (irev * 10) + idigit;
      ino = ino / 10;
    }

    first->data = irev;
    first = first->next;
  }
}
int main()
{
  PNODE head = NULL;

  InsertFirst(&head, 89);
  InsertFirst(&head, 6);
  InsertFirst(&head, 41);
  InsertFirst(&head, 17);
  InsertFirst(&head, 28);
  InsertFirst(&head, 11);

  printf("before reversing linked lis:\n");
  display(head);

  Reverse(head);

  printf("after reversing linked lis:\n");
  display(head);
  return EXIT_SUCCESS;
}