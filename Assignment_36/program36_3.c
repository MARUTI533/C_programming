
/*

  Write a program which returns addition of all element from singly linear linked list.
*/

//////////////////////////////////////////////////////////
//
//  Function name: InsertFirst,addition
//  Description  :
//  Input        : int
//  Output       : int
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

int addition(PNODE first)
{
  int res = 0;

  while (first != NULL)
  {
    printf("| %d |->", first->data);

    res = res + first->data;
    first = first->next;
  }
  printf("NULL\n");
  return res;
}

int main()
{
  PNODE head = NULL;
  int iret = 0;
  InsertFirst(&head, 40);
  InsertFirst(&head, 30);
  InsertFirst(&head, 20);
  InsertFirst(&head, 10);

  iret = addition(head);
  printf("Addition of Linked list is:%d\n", iret);

  return EXIT_SUCCESS;
}