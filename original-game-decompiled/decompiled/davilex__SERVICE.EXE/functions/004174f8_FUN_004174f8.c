
/* ==== FUN_004174f8 @ 004174f8 ==== 
 * signature: undefined __register FUN_004174f8(int param_1, undefined4 param_2)
 * body: 004174f8-0041753a
 */

void FUN_004174f8(int param_1,undefined4 param_2)

{
  uint extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  undefined4 *local_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_18 = thunk_FUN_004038d4;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  FUN_00403fd4((int *)&local_8,param_2);
  FUN_00418a68(param_1,local_8,extraout_ECX);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_00417542;
  pcStack_18 = (code *)0x41753a;
  FUN_00403e30((int *)&local_8);
  return;
}


