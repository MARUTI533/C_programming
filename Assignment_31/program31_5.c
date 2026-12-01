/*

  Q.Accept N numbers from user and display summation of digits of each number.

*/
////////////////////////////////////////////////////////////////////////////
//   Function name :digitssum
//   Description   :display summation of each number.
//   Input         :int*,int
//   Output        :int
//   Author        :maruti kondiba waghmode
//   Date          :30-11-2026
//
//
//////////////////////////////////////////////////////////////////////////////

#include <stdio.h>
#include <stdlib.h>

void digitssum(int arr[], int isize)
{
  int icnt = 0, ino = 0, isum = 0, idigit = 0;

  for (icnt = 0; icnt < isize; icnt++)
  {
    ino = arr[icnt];
    isum = 0;

    while (ino != 0)
    {
      idigit = ino % 10;

      isum = isum + idigit;

      ino = ino / 10;
    }
    printf("summation of each element:%d=%d\n", arr[icnt], isum);
  }
}
int main()
{
  int isize = 0, icnt = 0;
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

  digitssum(ptr, isize);

  free(ptr);

  return EXIT_SUCCESS;
}