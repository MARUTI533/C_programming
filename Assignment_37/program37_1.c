
/*

  Write a program which display all elements which are perfect from singly linear linked list
*/

//////////////////////////////////////////////////////////
//
//  Function name: InsertFirst
//  Description  :perfect number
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

int Displayperfect(PNODE first)
{
  int icnt = 0, isum = 0, ino = 0, icount = 0;

  PNODE temp = first;

  while (temp != NULL)
  {
    printf("| %d |->", temp->data);
    temp = temp->next;
  }

  printf("NULL\n");

  printf("perfect number in linked is :");

  while (first != NULL)
  {

    ino = first->data;
    isum = 0;
    for (icnt = 1; icnt <= ino / 2; icnt++)
    {
      if (ino % icnt == 0)
      {
        isum = isum + icnt;
      }
    }

    if (isum == ino && ino > 0)
    {
      printf("%d\t", ino);
      icount++;
    }
    first = first->next;
  }
  return icount;
}
int main()
{
  PNODE Head = NULL;
  int ires = 0;

  InsertFirst(&Head, 89);
  InsertFirst(&Head, 6);
  InsertFirst(&Head, 41);
  InsertFirst(&Head, 17);
  InsertFirst(&Head, 28);
  InsertFirst(&Head, 11);

  ires = Displayperfect(Head);

  printf("\nTotal perfect number is:%d\n", ires);

  return EXIT_SUCCESS;
}