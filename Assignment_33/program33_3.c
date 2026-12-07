/*

  Q.Write a recursive program which display below pattern.

*/

//////////////////////////////////////////////////////////
//
//  Function name: rdisplay
//  Description  : acceppt the value of user and print that values in reverse order.
//  Input        : int
//  Output       : int
//  Author       : Maruti Kondiba waghmode
//  Date         : 05/12/2026
//
//
//////////////////////////////////////////////////////////

#include <stdio.h>
#include <stdlib.h>

void idisplay(int ino)
{
  int icnt = 0;

  icnt = ino;
  while (icnt >= 1)
  {
    printf("%d\t", icnt);
    icnt--;
  }
}

void rdisplay(int ino)
{
  if (ino >= 1)
  {
    printf("%d\t", ino);
    // ino--;
    rdisplay(ino - 1);

    // we are use both decrement methods.
  }
}

int main()
{
  int ivalue = 0;

  printf("enter the value:\n");
  scanf("%d", &ivalue);

  idisplay(ivalue);

  //  rdisplay(ivalue);

  return EXIT_SUCCESS;
}