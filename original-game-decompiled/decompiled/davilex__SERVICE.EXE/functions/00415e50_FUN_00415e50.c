
/* ==== FUN_00415e50 @ 00415e50 ==== 
 * signature: undefined __register FUN_00415e50(int param_1, undefined4 param_2, uint param_3)
 * body: 00415e50-00415e94
 */

void FUN_00415e50(int param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  uint extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 local_10 [3];
  
  uVar1 = FUN_00416ed4(param_1,param_2,param_3);
  if ((char)uVar1 == '\x10') {
    FUN_004156f0(param_1,local_10,8);
  }
  else {
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
    FUN_00415fdc(param_1,extraout_EDX,extraout_ECX);
  }
  return;
}


