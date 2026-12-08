/*

  Q.Write a recursive program which accept number from user and display below pattern

*/

//////////////////////////////////////////////////////////
//
//  Function name: rdisplay
//  Description  : acceppt the value of user and print that values number and *.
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
    printf("%d\t*\t", icnt);
    icnt--;
  }
}

void rdisplay(int ino)
{

  if (ino != 1)
  {
    printf("%d\t*\t", ino);
    ino--;
    rdisplay(ino);
  }
}

int main()
{
  int ivalue = 0;

  printf("enter the number:\n");
  scanf("%d", &ivalue);

  idisplay(ivalue);

  // rdisplay(ivalue);

  return EXIT_SUCCESS;
}