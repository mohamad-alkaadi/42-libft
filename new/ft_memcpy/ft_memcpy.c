#include <stdio.h>
#include <string.h>

void  *ft_memcpy(void *dest_str, const void *src_str, size_t n)
{
  int i;
  unsigned char *dest_ptr = (unsigned char *) dest_str; 
  unsigned char *src_ptr = (unsigned char *) src_str; 

  i = 0;
  if (!dest_ptr[i])
    return dest_str;
  while (i < n && dest_ptr[i])
  {
    dest_ptr[i] = src_ptr[i];
    i++;
  }
  return dest_str;
}


int main()
{
  char str_ex_1_src_1[5];
  char str_ex_1_dest_1[5] = "soso";
  char str_ex_2_src_1[5] = "soso";
  char str_ex_2_dest_1[5];
  char str_ex_3_src_1[10] = "soso hello";
  char str_ex_3_dest_1[7];
  char str_ex_4_src_1[10] = "soso bobo";
  char str_ex_4_dest_1[5];

  printf("str_ex_1_dest_1 is: %s\n", str_ex_1_dest_1);
  memcpy(str_ex_1_dest_1, str_ex_1_src_1, 5);
  printf("str_ex_1_dest_1 is: %s\n", str_ex_1_dest_1);

  printf("str_ex_2_dest_1 is: %s\n", str_ex_2_dest_1);
  memcpy(str_ex_2_dest_1, str_ex_2_src_1, 5);
  printf("str_ex_2_dest_1 is: %s\n", str_ex_2_dest_1);

  printf("str_ex_3_dest_1 is: %s\n", str_ex_3_dest_1);
  memcpy(str_ex_3_dest_1, str_ex_3_src_1, 7);
  printf("str_ex_3_dest_1 is: %s\n", str_ex_3_dest_1);

  printf("str_ex_4_dest_1 is: %s\n", str_ex_4_dest_1);
  memcpy(str_ex_4_dest_1, str_ex_4_src_1, 0);
  printf("str_ex_4_dest_1 is: %s\n", str_ex_4_dest_1);

}
