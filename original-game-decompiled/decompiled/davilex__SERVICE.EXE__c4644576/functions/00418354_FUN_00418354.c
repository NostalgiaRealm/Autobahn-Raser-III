
/* ==== FUN_00418354 @ 00418354 ==== 
 * signature: undefined __register FUN_00418354(int param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 00418354-004183cc
 */

void FUN_00418354(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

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
  pcStack_14 = thunk_FUN_0040391c;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_1c = (code *)param_4;
  pcStack_20 = (code *)0x418373;
  FUN_00418200();
  pcStack_1c = (code *)0x418385;
  FUN_00403f70((int *)&local_8,*(int *)(*(int *)(param_4 + -4) + 0x2c));
  pcStack_20 = thunk_FUN_0040391c;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  pcStack_1c = (code *)&stack0xfffffffc;
  FUN_00403ed8((int *)(*(int *)(param_4 + -4) + 0x2c));
  FUN_0041796c(*(int *)(param_4 + -4),param_1,extraout_ECX);
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_004183d4;
  pcStack_20 = (code *)0x4183cc;
  FUN_00403f2c((int *)(*(int *)(param_4 + -4) + 0x2c),local_8);
  return;
}


