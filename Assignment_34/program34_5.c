/*

  Q.Write a recursive program which accept number from user and return product of its digit.

*/

//////////////////////////////////////////////////////////
//
//  Function name: imulti
//  Description  : accept the number from user and return the product of that digit.
//  Input        : int
//  Output       : int
//  Author       : Maruti Kondiba waghmode
//  Date         : 05/12/2026
//
//
//////////////////////////////////////////////////////////

#include <stdio.h>
#include <stdlib.h>

int imulti(int ino)
{
  int icount = 0, idigit = 0;
  int ipru = 1;

  while (ino != 0)
  {
    idigit = ino % 10;
    ipru = ipru * idigit;
    icount++;
    ino = ino / 10;
  }
  return ipru;
}

int rmulti(int ino)
{
  static int idigit = 0, ipru = 1;

  if (ino != 0)
  {
    idigit = ino % 10;
    ipru = ipru * idigit;
    ino = ino / 10;
    rmulti(ino);
  }
  return ipru;
}

int main()
{
  int ivalue = 0;
  int iret = 0;

  printf("enter the number:\n");
  scanf("%d", &ivalue);

  iret = imulti(ivalue);
  // iret = rmulti(ivalue);

  printf("multiplication is:%d\n", iret);

  return EXIT_SUCCESS;
}