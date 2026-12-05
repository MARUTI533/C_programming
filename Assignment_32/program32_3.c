/*

  write a recursive program which display bellow pattern.

*/

//////////////////////////////////////////////////////////
//
//  Function name: rdisplay
//  Description  : print the number in reverse order
//  Input        : int
//  Output       : int
//  Author       : Maruti Kondiba waghmode
//  Date         : 05/12/2026
//
//
//////////////////////////////////////////////////////////

#include <stdio.h>
#include <stdlib.h>

void idisplay()
{
  int icnt = 0;

  icnt = 5;
  while (icnt != 0)
  {
    printf("%d\t", icnt);
    icnt--;
  }
}

void rdisplay()
{
  static int icnt = 5;

  if (icnt != 0)
  {
    printf("%d\t", icnt);
    icnt--;
    rdisplay();
  }
}

int main()
{

  // idisplay();

  rdisplay();

  return EXIT_SUCCESS;
}