/*

  Q.Accept N number from user and accept range, display all elememnt from that range.

*/
////////////////////////////////////////////////////////////////////////////
//   Function name :range
//   Description   :display all element of our range.
//   Input         :int*,int,int,int
//   Output        :void
//   Author        :maruti kondiba waghmode
//   Date          :30-11-2026
//
//
//////////////////////////////////////////////////////////////////////////////

#include <stdio.h>
#include <stdlib.h>

void range(int arr[], int isize, int ino1, int ino2)
{
  int icnt = 0;
  int iflag = 0;

  for (icnt = 0; icnt < isize; icnt++)
  {
    if (arr[icnt] > ino1 && arr[icnt] < ino2)
    {
      printf("%d\t", arr[icnt]);
      iflag = 1;
    }
  }
  if (iflag == 0)
  {
    printf("in your range nothing any element are present:\n");
  }
}
int main()
{
  int isize = 0, icnt = 0, ivalue1 = 0, ivalue2 = 0;
  int *ptr = NULL;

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

  printf("Start:");
  scanf("%d", &ivalue1);

  printf("End:");
  scanf("%d", &ivalue2);

  range(ptr, isize, ivalue1, ivalue2);

  free(ptr);

  return EXIT_SUCCESS;
}