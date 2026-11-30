/*
  Q.Accept N number from user and return frequency of even number.
*/
////////////////////////////////////////////////////////////////////////////
//   Function name :counteven
//   Description   :count the even number frequency.
//   Input         :int*,int
//   Output        :int
//   Author        :maruti kondiba waghmode
//   Date          :28-11-2026
//
//
//////////////////////////////////////////////////////////////////////////////

#include <stdio.h>
#include <stdlib.h>

int counteven(int arr[], int ilength)
{
  int icnt = 0, icount = 0;

  for (icnt = 0; icnt < ilength; icnt++)
  {
    if (arr[icnt] % 2 == 0)
    {
      icount++;
    }
  }
  return icount;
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
  iret = counteven(ptr, isize);

  printf("frequency of even number is:\n%d", iret);

  free(ptr);

  return EXIT_SUCCESS;
}