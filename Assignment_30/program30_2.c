/*

  Q.Accept N number from user and accept one another number as no , return index of first occurrence of that NO.

*/
////////////////////////////////////////////////////////////////////////////
//   Function name :firstocc
//   Description   :check the index of first occurence of that no.
//   Input         :int*,int,int
//   Output        :int
//   Author        :maruti kondiba waghmode
//   Date          :30-11-2026
//
//
//////////////////////////////////////////////////////////////////////////////

#include <stdio.h>
#include <stdlib.h>

int Firstocc(int arr[], int isize, int ino)
{
  int icnt = 0;

  for (icnt = 0; icnt < isize; icnt++)
  {
    if (arr[icnt] == ino)
    {
      break;
    }
  }
  if (icnt == isize)
  {
    return -1;
  }
  return icnt;
}
int main()
{
  int isize = 0, icnt = 0, ivalue = 0;
  int *ptr = NULL;
  int iret = 0;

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

  iret = Firstocc(ptr, isize, ivalue);

  if (iret == -1)
  {
    printf("thair is no such number:%d\n", iret);
  }
  else
  {
    printf("First occurance of number is:%d\n", iret);
  }

  free(ptr);

  return EXIT_SUCCESS;
}