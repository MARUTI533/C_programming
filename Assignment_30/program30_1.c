/*

  Q.Accept N number from user and accept one another number as no , check whether no is present or not.

*/
////////////////////////////////////////////////////////////////////////////
//   Function name :check
//   Description   :check the number is present or not.
//   Input         :int*,int,int
//   Output        :int
//   Author        :maruti kondiba waghmode
//   Date          :30-11-2026
//
//
//////////////////////////////////////////////////////////////////////////////

#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

bool check(int arr[], int isize, int ino)
{
  int icnt = 0;
  bool bflag = false;

  for (icnt = 0; icnt < isize; icnt++)
  {
    if (arr[icnt] == ino)
    {
      bflag = true;
      break;
    }
  }
  return bflag;
}
int main()
{
  int isize = 0, icnt = 0, ivalue = 0;
  int *ptr = NULL;
  bool bret = false;

  printf("enter number of element:\n");
  scanf("%d", &isize);

  ptr = (int *)malloc(isize * sizeof(int));
  if (NULL == ptr)
  {
    printf("erro: unable to ullocate the memory\n");
    return EXIT_FAILURE;
  }

  printf("enter %d elements:\n", isize);
  for (icnt = 0; icnt < isize; icnt++)
  {
    printf("enter element:%d\n", icnt + 1);
    scanf("%d", &ptr[icnt]);
  }

  printf("enter the number if you want to search:\n");
  scanf("%d", &ivalue);

  bret = check(ptr, isize, ivalue);

  if (bret == true)
  {
    printf("TRUE\n");
  }
  else
  {
    printf("FALSE\n");
  }

  free(ptr);

  return EXIT_SUCCESS;
}