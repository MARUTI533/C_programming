/*

  Q. Write a recursive program which accept string from user and count number of white spaces.

*/

//////////////////////////////////////////////////////////
//
//  Function name: whitespace
//  Description  : accept the string from user and count the number of white spaces.
//  Input        : char *
//  Output       : int
//  Author       : Maruti Kondiba waghmode
//  Date         : 08/12/2026
//
//
//////////////////////////////////////////////////////////

#include <stdio.h>
#include <stdlib.h>

int whitespace(char *str)
{
  int icount = 0;
  while (*str != '\0')
  {
    if (*str == ' ')
    {
      icount++;
    }
    str++;
  }
  // return icount;
}

int whitespace(char *str)
{
  static int icount = 0;
  if (*str != '\0')
  {
    if (*str == ' ')
    {
      icount++;
      str++;
    }
    whitespace(str);
  }
  return icount;
}

int main()
{
  char arr[20];
  int iret = 0;

  printf("entr the string\n");
  scanf("%[^\n]s", arr);

  iret = whitespace(arr);

  printf("in the string whitespaces is:%d\n", iret);

  return EXIT_SUCCESS;
}