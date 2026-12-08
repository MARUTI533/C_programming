/*

  Q. Write a recursive program which accept number and return smallest digit from that number.

*/

//////////////////////////////////////////////////////////
//
//  Function name: min
//  Description  :find the smallest number
//  Input        : int
//  Output       : int
//  Author       : Maruti Kondiba waghmode
//  Date         : 08/12/2026
//
//
//////////////////////////////////////////////////////////

#include <stdio.h>
#include <stdlib.h>

int imin(int ino)
{
  int idigit = 0, imini = 9;
  while (ino != 0)
  {
    idigit = ino % 10;
    if (idigit < imini)
    {
      imini = idigit;
    }
    ino = ino / 10;
  }
  // return imini;
}

int rmin(int ino)
{
  static int imini = 9;
  if (ino != 0)
  {
    int idigit = ino % 10;
    if (idigit < imini)
    {
      imini = idigit;
    }
    rmin(ino / 10);
  }
  return imini;
}

int main()
{
  int ivalue = 0;
  int iret = 0;

  printf("enter number:\n");
  scanf("%d", &ivalue);

  // iret = imin(ivalue);
  iret = rmin(ivalue);

  printf("smallest digit is:%d\n", iret);

  return EXIT_SUCCESS;
}