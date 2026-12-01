
/* ==== FUN_00417134 @ 00417134 ==== 
 * signature: undefined __register FUN_00417134(int param_1, undefined4 param_2, uint param_3)
 * body: 00417134-00417170
 */

void FUN_00417134(int param_1,undefined4 param_2,uint param_3)

{
  uint extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  int local_8;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  local_8 = 0;
  pcStack_14 = thunk_FUN_004038d4;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  FUN_00416df0(param_1,&local_8,param_3);
  FUN_00417034(param_1,extraout_EDX,extraout_ECX);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_00417178;
  pcStack_14 = (code *)0x417170;
  FUN_00403e30(&local_8);
  return;
}


