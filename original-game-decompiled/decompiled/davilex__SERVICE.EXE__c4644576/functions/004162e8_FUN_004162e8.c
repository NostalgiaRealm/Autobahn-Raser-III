
/* ==== FUN_004162e8 @ 004162e8 ==== 
 * signature: undefined __register FUN_004162e8(int param_1, undefined4 param_2, uint param_3)
 * body: 004162e8-00416326
 */

void FUN_004162e8(int param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  uint extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 local_10 [3];
  
  uVar1 = FUN_00417208(param_1,param_2,param_3);
  if ((char)uVar1 == '\x11') {
    FUN_00415a64(param_1,local_10,8);
  }
  else {
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
    FUN_00416428(param_1,extraout_EDX,extraout_ECX);
  }
  return;
}


