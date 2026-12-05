/*

  write a recursive program which display bellow pattern.

*/

//////////////////////////////////////////////////////////
//
//  Function name: rdisplay
//  Description  : print the lower case alphabate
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
  char ch = '\0';

  ch = 'a';
  icnt = 1;
  while (icnt <= 5)
  {
    printf("%c\t", ch);
    ch++;
    icnt++;
  }
}

void rdisplay()
{
  static int icnt = 1;

  static char ch = 'a';

  if (icnt <= 5)
  {
    if (icnt < 'a')
    {
      printf("%c\t", ch);
      ch++;
    }
    icnt++;
    rdisplay();
  }
}

int main()
{

  idisplay();

  //  rdisplay();

  return EXIT_SUCCESS;
}