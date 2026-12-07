/*

  Q.Write a recursive program which display below pattern.

*/

//////////////////////////////////////////////////////////
//
//  Function name: rdisplay
//  Description  : acceppt the value of user and print that values alphabate in lower case.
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
  char ch = '\0';

  ch = 'a';
  icnt = 1;
  while (icnt <= ino)
  {
    printf("%c\t", ch);
    ch++;
    icnt++;
  }
}

void rdisplay(int ino)
{
  static int icnt = 1;
  static char ch = 'a';

  if (icnt <= ino)
  {
    printf("%c\t", ch);
    ch++;
    icnt++;
    rdisplay(ino);
  }
}

int main()
{
  int ivalue = 0;

  printf("enter the value:\n");
  scanf("%d", &ivalue);

  // idisplay(ivalue);

  rdisplay(ivalue);

  return EXIT_SUCCESS;
}