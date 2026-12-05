/*

  write a recursive program which display bellow pattern.

*/

//////////////////////////////////////////////////////////
//
//  Function name: rdisplay
//  Description  : print the * pattern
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

  icnt = 1;
  while (icnt <= 5)
  {
    printf("*\t");
    icnt++;
  }
}

void rdisplay()
{
  static int icnt = 1;

  if (icnt <= 5)
  {
    printf("*\t");
    icnt++;
    rdisplay();
  }
}

int main()
{

  // idisplay();

  rdisplay();

  return EXIT_SUCCESS;
}