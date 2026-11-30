/*

  Q.Accept N numbers from user and display all such elememt which are multiples of 11.
*/
////////////////////////////////////////////////////////////////////////////
//   Function name :display
//   Description   :display all such element is multiples of 11.
//   Input         :int*,int
//   Output        :int
//   Author        :maruti kondiba waghmode
//   Date          :28-11-2026
//
//
//////////////////////////////////////////////////////////////////////////////

#include <stdio.h>
#include <stdlib.h>

void display(int ptr[], int ilength)
{
  int icnt = 0;

  for (icnt = 0; icnt < ilength; icnt++)
  {
    if (ptr[icnt] % 11 == 0)
    {
      printf("%d\t", ptr[icnt]);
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
    printf("error: unable to allocate the memory:\n");
    return EXIT_FAILURE;
  }

  printf("enter %d elements", isize);
  for (icnt = 0; icnt < isize; icnt++)
  {
    printf("enter the element:%d\n", icnt + 1);
    scanf("%d", &ptr[icnt]);
  }

  display(ptr, isize);

  free(ptr);

  return EXIT_SUCCESS;
}