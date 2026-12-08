/*

  Q. Write a recursive program which accept string from user and count number of small characters.

*/

//////////////////////////////////////////////////////////
//
//  Function name: small
//  Description  : count number of small charecters
//  Input        : char *
//  Output       : int
//  Author       : Maruti Kondiba waghmode
//  Date         : 08/12/2026
//
//
//////////////////////////////////////////////////////////

#include <stdio.h>
#include <stdlib.h>

int ismall(char *str)
{
  int icount = 0;
  while (*str != '\0')
  {
    if (*str >= 'a' && *str <= 'z')
    {
      icount++;
    }
    str++;
  }
  // return icount;
}

int rsmall(char *str)
{
  static int icount = 0;
  if (*str != '\0')
  {
    if (*str >= 'a' && *str <= 'z')
    {
      icount++;
    }
    str++;
    rsmall(str);
  }
  return icount;
}

int main()
{
  char arr[20];
  int iret = 0;

  printf("entr the string\n");
  scanf("%[^\n]s", arr);

  iret = rsmall(arr);

  printf("in the string whitespaces is:%d\n", iret);

  return EXIT_SUCCESS;
}