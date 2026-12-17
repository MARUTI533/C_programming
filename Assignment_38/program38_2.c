/*

  Q. Write a program which display all palindrome element of singly linked list.

*/

//////////////////////////////////////////////////////////
//
//  Function name: InsertFirst
//  Description  : dispaly palindrom number.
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

void DisplayPalindrome(PNODE first)
{
  int idigit = 0, ino = 0, irev = 0, orignal = 0;

  while (first != NULL)
  {
    irev = 0;
    ino = first->data;
    orignal = ino;

    while (ino != 0)
    {
      idigit = ino % 10;
      irev = (irev * 10) + idigit;
      ino = ino / 10;
    }
    if (orignal == irev)
    {
      printf("%d\t", orignal);
    }
    first = first->next;
  }
}

int main()
{
  PNODE head = NULL;

  InsertFirst(&head, 89);
  InsertFirst(&head, 6);
  InsertFirst(&head, 41);
  InsertFirst(&head, 414);
  InsertFirst(&head, 22);
  InsertFirst(&head, 11);

  display(head);

  DisplayPalindrome(head);
  return EXIT_SUCCESS;
}