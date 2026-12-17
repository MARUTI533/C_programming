
/*

  Write a program which search last occurrence of particuler element from singly linked list.
  Function shoude return position at which element is found.
*/

//////////////////////////////////////////////////////////
//
//  Function name: SerchLastOcc,InsertFirst
//  Description  : Function retuns the lass occ  elemnt possiotn.
//  Input        :
//  Output       :
//  Author       : Maruti Kondiba waghmode
//  Date         : 14/12/2026
//
//
//////////////////////////////////////////////////////////

#include <stdio.h>
#include <stdlib.h>

#define pragma pack(1)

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

int SearchLastOcc(PNODE first, int ino)
{
  int ipos = 1, ilastpos = -1;

  while (first != NULL)
  {
    printf("| %d |->", first->data);

    if (first->data == ino)
    {
      ilastpos = ipos;
    }
    first = first->next;
    ipos++;
  }
  printf("NULL\n");
  return ilastpos;
}

int main()
{
  PNODE head = NULL;
  int iret = 0;

  InsertFirst(&head, 70);
  InsertFirst(&head, 30);
  InsertFirst(&head, 50);
  InsertFirst(&head, 40);
  InsertFirst(&head, 30);
  InsertFirst(&head, 20);
  InsertFirst(&head, 10);

  iret = SearchLastOcc(head, 30);
  printf("Last Occ element position is:%d\n", iret);

  return EXIT_SUCCESS;
}