/*

  Q.Accept N number from user check whether that numbers contains 11 in it or not.

*/
////////////////////////////////////////////////////////////////////////////
//   Function name :check
//   Description   :check the array containt 11 or not.
//   Input         :int*,int
//   Output        :int
//   Author        :maruti kondiba waghmode
//   Date          :28-11-2026
//
//
//////////////////////////////////////////////////////////////////////////////

#include <stdio.h>
#include <stdlib.h>

#define true 1
#define false 0

typedef BOOL;

BOOL check(int arr[], int ilength)
{
  int istart = 0, iend = 0;
  BOOL bflag = false;

  for (istart = 0, iend = ilength - 1; istart <= iend; istart++, iend--)
  {
    if (arr[istart] == 11 || arr[iend] == 11)
    {
      bflag = true;
      break;
    }
  }
  return bflag;
}

int main()
{
  int *ptr = NULL;
  int isize = 0, icnt = 0;
  BOOL bret = false;

  printf("enter number of element:\n");
  scanf("%d", &isize);

  ptr = (int *)malloc(isize * sizeof(int));

  if (NULL == ptr)
  {
    printf("error: unable to allocate the memory:\n");
    return EXIT_FAILURE;
  }

  printf("enter %d elements:\n", isize);
  for (icnt = 0; icnt < isize; icnt++)
  {
    printf("enter the element:%d\n", icnt + 1);
    scanf("%d", &ptr[icnt]);
  }

  bret = check(ptr, isize);

  if (bret == true)
  {
    printf("11 is Present");
  }
  else
  {
    printf("11 is Abset");
  }

  free(ptr);

  return EXIT_SUCCESS;
}