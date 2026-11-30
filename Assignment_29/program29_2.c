/*

  Q.Accept N number from user and return differance between frequency of even number and odd number.

*/

////////////////////////////////////////////////////////////////////////////
//   Function name :frequency
//   Description   :return the diff between odd and even number.
//   Input         :int*,int
//   Output        :int
//   Author        :maruti kondiba waghmode
//   Date          :28-11-2026
//
//
//////////////////////////////////////////////////////////////////////////////

#include <stdio.h>
#include <stdlib.h>

int frequency(int arr[], int ilength)
{
  int icnt = 0, icount1 = 0, icount2 = 0;

  for (icnt = 0; icnt < ilength; icnt++)
  {
    if (arr[icnt] % 2 == 0)
    {
      icount1++;
    }
    if (arr[icnt] % 2 != 0)
    {
      icount2++;
    }
  }
  return icount1 - icount2;
}

int main()
{
  int isize = 0, iret = 0, icnt = 0;
  int *ptr = NULL;

  printf("enter the elements:\n");
  scanf("%d", &isize);

  ptr = (int *)malloc(isize * sizeof(int));

  if (NULL == ptr)
  {
    printf("error: unable to allocate the memory\n");
    return EXIT_SUCCESS;
  }

  printf("enter the %d elements:\n", isize);
  for (icnt = 0; icnt < isize; icnt++)
  {
    printf("entr element :%d\n", icnt + 1);
    scanf("%d", &ptr[icnt]);
  }
  iret = frequency(ptr, isize);

  printf("frequency of even number is:\n%d", iret);

  free(ptr);

  return EXIT_SUCCESS;
}