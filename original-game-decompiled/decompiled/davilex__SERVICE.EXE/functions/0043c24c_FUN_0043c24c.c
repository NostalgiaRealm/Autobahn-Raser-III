
/* ==== FUN_0043c24c @ 0043c24c ==== 
 * signature: undefined __register FUN_0043c24c(int param_1, int param_2)
 * body: 0043c24c-0043c27e
 */

void FUN_0043c24c(int param_1,int param_2)

{
  undefined4 extraout_ECX;
  
  if (*(int *)(param_1 + 0x2c) != 0) {
    FUN_0043dc18(*(int *)(param_1 + 0x2c),*(int *)(param_1 + 0x28));
  }
  *(int *)(param_1 + 0x2c) = param_2;
  if (param_2 != 0) {
    FUN_0043dc5c(param_2,*(int *)(param_1 + 0x28));
    FUN_00418c00(*(int *)(param_1 + 0x2c),param_1,extraout_ECX);
  }
  return;
}


