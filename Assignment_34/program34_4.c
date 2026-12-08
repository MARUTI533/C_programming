/*

  Q.Write a recursive program which accept number from user and return its factorial.

*/

//////////////////////////////////////////////////////////
//
//  Function name: rfact
//  Description  : accept the number from user and return factorial.
//  Input        : int
//  Output       : int
//  Author       : Maruti Kondiba waghmode
//  Date         : 05/12/2026
//
//
//////////////////////////////////////////////////////////

#include <stdio.h>
#include <stdlib.h>

int ifact(int ino)
{
  int ifact = 0;
  int icnt = 0;

  ifact = 1;
  icnt = 1;
  while (icnt <= ino)
  {
    ifact = ifact * icnt;
    icnt++;
  }
  return ifact;
}

int rfact(int ino)
{
  static int ifact = 1, icnt = 1;

  if (icnt <= ino)
  {
    ifact = ifact * icnt;
    icnt++;
    rfact(ino);
  }
  return ifact;
}

int main()
{
  int ivalue = 0;
  int iret = 0;

  printf("enter the number:\n");
  scanf("%d", &ivalue);

  // iret = ifact(ivalue);
  iret = rfact(ivalue);

  printf("factorial is:%d\n", iret);

  return EXIT_SUCCESS;
}