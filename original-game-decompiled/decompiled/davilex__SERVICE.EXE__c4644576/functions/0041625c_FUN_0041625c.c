
/* ==== FUN_0041625c @ 0041625c ==== 
 * signature: undefined __register FUN_0041625c(int param_1, undefined4 param_2, uint param_3)
 * body: 0041625c-00416299
 */

void FUN_0041625c(int param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  uint extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 local_c [2];
  
  uVar1 = FUN_00417208(param_1,param_2,param_3);
  if ((char)uVar1 == '\x0f') {
    FUN_00415a64(param_1,local_c,4);
  }
  else {
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
    FUN_00416428(param_1,extraout_EDX,extraout_ECX);
  }
  return;
}


