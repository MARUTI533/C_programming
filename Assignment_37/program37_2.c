
/*

  Write a program which display all elements which are prime from singly linear linked list
*/

//////////////////////////////////////////////////////////
//
//  Function name: InsertFirst
//  Description  :prime number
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

int Displayprime(PNODE first)
{
  int icnt = 0, ino = 0, icount = 0, idivisor = 0;

  PNODE temp = first;

  printf("Linked List Elements:\n");

  while (temp != NULL)
  {
    printf("| %d |->", temp->data);
    temp = temp->next;
  }

  printf("NULL\n");

  printf("\nPrime Numbers in Linked List:\n");

  while (first != NULL)
  {
    ino = first->data;
    idivisor = 0;

    if (ino > 1)
    {
      for (icnt = 1; icnt <= ino; icnt++)
      {
        if (ino % icnt == 0)
        {
          idivisor++;
        }
      }

      if (idivisor == 2)
      {
        printf("%d\n", ino);
        icount++;
      }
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

  ires = Displayprime(Head);

  printf("\nTotal prime number is:%d\n", ires);

  return EXIT_SUCCESS;
}