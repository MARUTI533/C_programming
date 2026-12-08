/*

  Q. Write a recursive program which accept number and return largest digit from that number.

*/

//////////////////////////////////////////////////////////
//
//  Function name: max
//  Description  :
//  Input        : int
//  Output       : int
//  Author       : Maruti Kondiba waghmode
//  Date         : 08/12/2026
//
//
//////////////////////////////////////////////////////////

#include <stdio.h>
#include <stdlib.h>

int max(int ino)
{
  int icount = 0, idigit = 0, imax = 0;
  while (ino != 0)
  {
    idigit = ino % 10;
    if (idigit > imax)
    {
      imax = idigit;
    }
    ino = ino / 10;
  }
  // return imax;
}

int rmax(int ino)
{
  static int imax = 0;
  if (ino != 0)
  {
    int idigit = ino % 10;
    if (idigit > imax)
    {
      imax = idigit;
    }
    max(ino / 10);
  }
  return imax;
}

int main()
{
  int ivalue = 0;
  int iret = 0;

  printf("enter number:\n");
  scanf("%d", &ivalue);

  iret = max(ivalue);
  iret = rmax(ivalue);

  printf("largest digit is:%d\n", iret);

  return EXIT_SUCCESS;
}