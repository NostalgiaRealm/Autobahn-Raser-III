
/* ==== FUN_0040f0e8 @ 0040f0e8 ==== 
 * signature: undefined __register FUN_0040f0e8(undefined * param_1)
 * body: 0040f0e8-0040f138
 */

void FUN_0040f0e8(undefined *param_1)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  undefined *local_8;
  
  pcStack_10 = (code *)0x40f0f8;
  local_8 = param_1;
  FUN_00403764((int)param_1);
  pcStack_14 = thunk_FUN_00402e18;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_10 = (code *)&stack0xfffffffc;
  iVar1 = FUN_004035b0((int)local_8);
  if (0 < iVar1) {
    FUN_0040efbc(local_8);
  }
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_0040f140;
  pcStack_14 = (code *)0x40f138;
  FUN_00403358((int *)&local_8);
  return;
}


