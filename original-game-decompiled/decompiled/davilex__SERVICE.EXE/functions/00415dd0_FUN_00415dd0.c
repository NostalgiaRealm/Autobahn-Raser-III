
/* ==== FUN_00415dd0 @ 00415dd0 ==== 
 * signature: undefined __register FUN_00415dd0(int param_1, undefined4 param_2, uint param_3)
 * body: 00415dd0-00415e0e
 */

void FUN_00415dd0(int param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  uint extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 local_14 [4];
  
  uVar1 = FUN_00416ed4(param_1,param_2,param_3);
  if ((char)uVar1 == '\x05') {
    FUN_004156f0(param_1,local_14,10);
  }
  else {
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
    FUN_00415fdc(param_1,extraout_EDX,extraout_ECX);
  }
  return;
}


