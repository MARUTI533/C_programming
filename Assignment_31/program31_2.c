/*

  Q.Accept N numbers from user and return the smallest number.

*/
////////////////////////////////////////////////////////////////////////////
//   Function name :smallest
//   Description   :return the smallest number .
//   Input         :int*,int
//   Output        :int
//   Author        :maruti kondiba waghmode
//   Date          :30-11-2026
//
//
//////////////////////////////////////////////////////////////////////////////

#include <stdio.h>
#include <stdlib.h>

int smallest(int arr[], int isize)
{
  int icnt = 0, imin = 0;

  imin = arr[0];
  for (icnt = 0; icnt < isize; icnt++)
  {
    if (arr[icnt] < imin)
    {
      imin = arr[icnt];
    }
  }
  return imin;
}

int main()
{
  int isize = 0, iret = 0, icnt = 0;
  int *ptr = NULL;

  printf("enter number of element:\n");
  scanf("%d", &isize);

  ptr = (int *)malloc(isize * sizeof(int));

  if (NULL == ptr)
  {
    printf("unable to allocate memory\n");
    return EXIT_FAILURE;
  }

  printf("enter %d elements:\n", isize);
  for (icnt = 0; icnt < isize; icnt++)
  {
    printf("enter element %d\n", icnt + 1);
    scanf("%d", &ptr[icnt]);
  }

  iret = smallest(ptr, isize);

  printf("minismum number is:%d\n", iret);

  free(ptr);

  return EXIT_SUCCESS;
}