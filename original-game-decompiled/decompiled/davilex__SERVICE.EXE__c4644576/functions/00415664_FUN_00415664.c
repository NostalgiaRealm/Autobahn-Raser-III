
/* ==== FUN_00415664 @ 00415664 ==== 
 * signature: undefined __register FUN_00415664(int param_1, undefined4 param_2, uint param_3)
 * body: 00415664-00415686
 */

void FUN_00415664(int param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  uint extraout_ECX;
  undefined4 extraout_EDX;
  
  uVar1 = FUN_00417208(param_1,param_2,param_3);
  if ((char)param_2 != (char)uVar1) {
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
    FUN_00417368(param_1,extraout_EDX,extraout_ECX);
    FUN_004155f8();
  }
  return;
}


