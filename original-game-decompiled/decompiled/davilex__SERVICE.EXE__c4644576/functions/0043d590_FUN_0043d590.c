
/* ==== FUN_0043d590 @ 0043d590 ==== 
 * signature: undefined __register FUN_0043d590(int param_1, int param_2)
 * body: 0043d590-0043d5c2
 */

void FUN_0043d590(int param_1,int param_2)

{
  undefined4 extraout_ECX;
  
  if (*(int *)(param_1 + 0x2c) != 0) {
    FUN_0043ef48(*(int *)(param_1 + 0x2c),*(int *)(param_1 + 0x28));
  }
  *(int *)(param_1 + 0x2c) = param_2;
  if (param_2 != 0) {
    FUN_0043ef8c(param_2,*(int *)(param_1 + 0x28));
    FUN_00419210(*(int *)(param_1 + 0x2c),param_1,extraout_ECX);
  }
  return;
}


