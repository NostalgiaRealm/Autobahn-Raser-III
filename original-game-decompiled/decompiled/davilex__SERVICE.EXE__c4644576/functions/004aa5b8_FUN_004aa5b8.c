
/* ==== FUN_004aa5b8 @ 004aa5b8 ==== 
 * signature: undefined __register FUN_004aa5b8(int param_1)
 * body: 004aa5b8-004aa5c8
 */

void FUN_004aa5b8(int param_1)

{
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -1;
  if (*(int *)(param_1 + 8) == 0) {
    FUN_004aa3f4(param_1,'\0');
  }
  return;
}


