/*

  Q.accept N number from user and return differnance between summation of even elements and summation of odd element.

*/
////////////////////////////////////////////////////////////////////////////
//   Function name :differance
//   Description   :differance of even and odd element
//   Input         :int*,int
//   Output        :int
//   Author        :maruti kondiba waghmode
//   Date          :28-11-2026
//
//
///////////////////////////////////////////////////////////////////////////////

#include <stdio.h>
#include <stdlib.h>

int differance(int ptr[], int ilength)
{
  int icnt = 0;
  int icount1 = 0, icount2 = 0;

  for (icnt = 0; icnt < ilength; icnt++)
  {
    if (ptr[icnt] % 2 == 0)
    {
      icount1 = icount1 + ptr[icnt];
    }
    else if (ptr[icnt] % 2 == 1)
    {
      icount2 = icount2 + ptr[icnt];
    }
  }
  return icount1 - icount2;
}

int main()
{
  int *ptr = NULL;
  int isize = 0, iret = 0, icnt = 0;

  printf("enter number of elements\n");
  scanf("%d", &isize);

  ptr = (int *)malloc(isize * sizeof(int));

  if (NULL == ptr)
  {
    printf("unable to allocate the memory:\n");
    return EXIT_FAILURE;
  }

  printf("enter %d elements :\n", isize);
  for (icnt = 0; icnt < isize; icnt++)
  {
    printf("enter element :%d", icnt + 1);
    scanf("%d", &ptr[icnt]);
  }

  iret = differance(ptr, isize);

  printf("result is :%d\n", iret);

  free(ptr);
  return EXIT_SUCCESS;
}