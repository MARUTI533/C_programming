/*
  Q.Accept N number from user and accept one another number as NO, return frequency NO from it.
*/
////////////////////////////////////////////////////////////////////////////
//   Function name :frequency
//   Description   :frequency of 11.
//   Input         :int*,int
//   Output        :int
//   Author        :maruti kondiba waghmode
//   Date          :28-11-2026
//
//
//////////////////////////////////////////////////////////////////////////////

#include <stdio.h>
#include <stdlib.h>

int frequency(int arr[], int ilength, int ino)
{
  int icnt = 0, icount = 0;

  for (icnt = 0; icnt < ilength; icnt++)
  {
    if (arr[icnt] == ino)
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
  int ivalue = 0;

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
  printf("enter the number of if you want count the frequency :\n");
  scanf("%d", &ivalue);

  iret = frequency(ptr, isize, ivalue);

  printf("frequency of 11 number is:\n%d", iret);

  free(ptr);

  return EXIT_SUCCESS;
}