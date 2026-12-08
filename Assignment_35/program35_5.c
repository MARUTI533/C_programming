/*

  Q. Write a recursive program which accept number and return its reverse number.

*/

//////////////////////////////////////////////////////////
//
//  Function name: reverse
//  Description  :accept number from user and print that number is in reverse order.
//  Input        : int
//  Output       : int
//  Author       : Maruti Kondiba waghmode
//  Date         : 08/12/2026
//
//
//////////////////////////////////////////////////////////

#include <stdio.h>
#include <stdlib.h>

int ireverse(int ino)
{
  int idigit = 0, irev = 0;

  while (ino != 0)
  {
    idigit = ino % 10;

    irev = irev * 10 + idigit;

    ino = ino / 10;
  }
  return irev;
}

int reverse(int ino)
{
  static int idigit = 0, irev = 0;

  if (ino != 0)
  {
    idigit = ino % 10;

    irev = irev * 10 + idigit;

    reverse(ino / 10);
  }
  return irev;
}

int main()
{
  int ivalue = 0;
  int iret = 0;

  printf("enter number:\n");
  scanf("%d", &ivalue);

  //  iret = ireverse(ivalue);
  iret = reverse(ivalue);

  printf("reverse digit is:%d\n", iret);

  return EXIT_SUCCESS;
}