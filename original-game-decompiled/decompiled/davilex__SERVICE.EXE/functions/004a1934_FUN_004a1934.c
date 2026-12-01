
/* ==== FUN_004a1934 @ 004a1934 ==== 
 * signature: undefined __register FUN_004a1934(int param_1)
 * body: 004a1934-004a1944
 */

void FUN_004a1934(int param_1)

{
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -1;
  if (*(int *)(param_1 + 8) == 0) {
    FUN_004a1770(param_1,'\0');
  }
  return;
}


