
/* ==== FUN_0040ec6c @ 0040ec6c ==== 
 * signature: int __register FUN_0040ec6c(int param_1, char param_2)
 * body: 0040ec6c-0040ec7d
 */

int FUN_0040ec6c(int param_1,char param_2)

{
  if ((*(int *)(param_1 + 4) != 0) && (param_2 != '\0')) {
    return *(int *)(param_1 + 4);
  }
  return *(int *)(param_1 + 8);
}


