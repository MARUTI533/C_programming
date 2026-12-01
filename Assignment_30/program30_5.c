/*

  Q.Accept N number from user and return product of all odd elements.

*/
////////////////////////////////////////////////////////////////////////////
//   Function name :product
//   Description   :display multiplication of odd number.
//   Input         :int*,int
//   Output        :int
//   Author        :maruti kondiba waghmode
//   Date          :30-11-2026
//
//
//////////////////////////////////////////////////////////////////////////////

#include <stdio.h>
#include <stdlib.h>

int product(int arr[], int isize)
{
  int icnt = 0;
  int imulti = 0;
  int iflag = 0;

  imulti = 1;
  for (icnt = 0; icnt < isize; icnt++)
  {
    if (arr[icnt] % 2 != 0)
    {
      imulti = imulti * arr[icnt];
      iflag = 1;
    }
  }
  if (iflag == 0)
  {
    return 0;
  }

  return imulti;
}
int main()
{
  int isize = 0, icnt = 0, ires = 0;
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

  ires = product(ptr, isize);

  printf("%d", ires);

  free(ptr);

  return EXIT_SUCCESS;
}