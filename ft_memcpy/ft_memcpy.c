#include <stdio.h>
#include <string.h>

void  *ft_memcpy(void *dest_str, const void *src_str, size_t n)
{
  size_t    i;
  unsigned char *dest_ptr; 
  unsigned char *src_ptr; 

  if (!dest && !src)
    return (NULL)
  i = 0;
  dest_ptr = (unsigned char *) dest_str;
  src_ptr = (unsigned char *) src_str; 
  
  while (i < n)
  {
    dest_ptr[i] = src_ptr[i];
    i++;
  }
  return (dest_str);
}


int main()
{
  char str_ex_1_src_1[5];
  char str_ex_1_dest_1[5] = "xxxx";
  char str_ex_2_src_1[5] = "ab\0d ";
  char str_ex_2_dest_1[5];
  char str_ex_3_src_1[10] = "rrr";
  char str_ex_3_dest_1[7] = "zzzzzzz";
  // char str_ex_4_src_1[10] = "soso bobo";
  // char str_ex_4_dest_1[5];
  
  char str_ex_1_src_2[5];
  char str_ex_1_dest_2[5] = "xxxx";
  char str_ex_2_src_2[5] = "ab\0d ";
  char str_ex_2_dest_2[5];
  char str_ex_3_src_2[10] = "rrr";
  char str_ex_3_dest_2[7] = "zzzzzzz";

  printf("str_ex_1_src_1 is: %s\n str_ex_1_dest_1 is: %s\n ", str_ex_1_src_1, str_ex_1_dest_1);
  memcpy(str_ex_1_dest_1, str_ex_1_src_1, 0);
  printf("str_ex_1_src_1 is: %s\n str_ex_1_dest_1 is: %s\n ", str_ex_1_src_1, str_ex_1_dest_1);

  printf("str_ex_2_src_1 is: %s\n str_ex_2_dest_1 is: %s\n ", str_ex_2_src_1, str_ex_2_dest_1);
  memcpy(str_ex_2_dest_1, str_ex_2_src_1, 5);
  printf("str_ex_2_src_1 is: %s\n str_ex_2_dest_1 is: %s\n ", str_ex_2_src_1, str_ex_2_dest_1);

  printf("str_ex_3_src_1 is: %s\n str_ex_3_dest_1 is: %s\n ", str_ex_3_src_1, str_ex_3_dest_1);
  memcpy(str_ex_3_dest_1, str_ex_3_src_1, 7);
  printf("str_ex_3_src_1 is: %s\n str_ex_3_dest_1 is: %s\n ", str_ex_3_src_1, str_ex_3_dest_1);

  // printf("str_ex_4_src_1 is: NULL\n str_ex_4_dest_1 is: NULL\n");
  // memcpy(NULL, NULL, 0);
  // printf("NULL case passed\n");

  printf("-------------------------------------------\n");

  printf("str_ex_1_src_2 is: %s\n str_ex_1_dest_2 is: %s\n ", str_ex_1_src_2, str_ex_1_dest_2);
  ft_memcpy(str_ex_1_dest_2, str_ex_1_src_2, 0);
  printf("str_ex_1_src_2 is: %s\n str_ex_1_dest_2 is: %s\n ", str_ex_1_src_2, str_ex_1_dest_2);

  printf("str_ex_2_src_2 is: %s\n str_ex_2_dest_1 is: %s\n ", str_ex_2_src_2, str_ex_2_dest_2);
  ft_memcpy(str_ex_2_dest_2, str_ex_2_src_2, 5);
  printf("str_ex_2_src_2 is: %s\n str_ex_2_dest_2 is: %s\n ", str_ex_2_src_2, str_ex_2_dest_2);

  printf("str_ex_3_src_2 is: %s\n str_ex_3_dest_2 is: %s\n ", str_ex_3_src_2, str_ex_3_dest_2);
  ft_memcpy(str_ex_3_dest_2, str_ex_3_src_2, 7);
  printf("str_ex_3_src_2 is: %s\n str_ex_3_dest_2 is: %s\n ", str_ex_3_src_2, str_ex_3_dest_2);

  printf("str_ex_4_src_2 is: NULL\n str_ex_4_dest_2 is: NULL\n");
  ft_memcpy(NULL, NULL, 0);
  printf("NULL case passed\n");
}
