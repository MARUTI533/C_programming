/*

  Q.Accept N numbers from user and display all such number which contains 3 digits in it.

*/
////////////////////////////////////////////////////////////////////////////
//   Function name :digit
//   Description   :display number which contains 3 digits.
//   Input         :int*,int
//   Output        :int
//   Author        :maruti kondiba waghmode
//   Date          :30-11-2026
//
//
//////////////////////////////////////////////////////////////////////////////

#include <stdio.h>
#include <stdlib.h>

void digits(int arr[], int isize)
{
  int icnt = 0;

  for (icnt = 0; icnt < isize; icnt++)
  {
    if (arr[icnt] >= 100 && arr[icnt] <= 999)
    {
      printf("%d\t", arr[icnt]);
    }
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

  digits(ptr, isize);

  free(ptr);

  return EXIT_SUCCESS;
}