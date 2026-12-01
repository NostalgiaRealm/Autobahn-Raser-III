
/* ==== FUN_004815a0 @ 004815a0 ==== 
 * signature: undefined __register FUN_004815a0(int param_1)
 * body: 004815a0-004815f7
 */

void FUN_004815a0(int param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  undefined4 *local_8;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_14 = thunk_FUN_004038d4;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  if (*(int *)(param_1 + 0x3c) != 0) {
    if ((*(byte *)(param_1 + 0x20) & 0x10) == 0) {
      FUN_00406310((undefined4 *)PTR_PTR_0050a658,(int *)&local_8);
      FUN_004632bc(local_8,param_1);
    }
    else {
      pcStack_10 = (code *)&stack0xfffffffc;
      FUN_0048172c(param_1);
    }
  }
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_004815ff;
  pcStack_14 = (code *)0x4815f7;
  FUN_00403e30((int *)&local_8);
  return;
}


