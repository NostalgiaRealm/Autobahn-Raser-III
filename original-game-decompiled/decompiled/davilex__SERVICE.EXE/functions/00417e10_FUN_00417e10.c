
/* ==== FUN_00417e10 @ 00417e10 ==== 
 * signature: undefined __register FUN_00417e10(undefined4 param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 00417e10-00417e88
 */

void FUN_00417e10(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  undefined4 uStack_18;
  code *pcStack_14;
  undefined1 *puStack_10;
  undefined4 *local_8;
  
  puStack_10 = &stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_14 = thunk_FUN_004038d4;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_1c = (code *)param_4;
  pcStack_20 = (code *)0x417e2f;
  FUN_00417c50();
  pcStack_1c = (code *)0x417e41;
  FUN_00403ec8((int *)&local_8,*(int *)(*(int *)(param_4 + -4) + 0x28));
  pcStack_20 = thunk_FUN_004038d4;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  pcStack_1c = (code *)&stack0xfffffffc;
  FUN_00403e30((int *)(*(int *)(param_4 + -4) + 0x28));
  FUN_00417548(*(int *)(param_4 + -4),param_1,extraout_ECX);
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_00417e90;
  pcStack_20 = (code *)0x417e88;
  FUN_00403e84((int *)(*(int *)(param_4 + -4) + 0x28),local_8);
  return;
}


