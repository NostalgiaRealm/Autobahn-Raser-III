
/* ==== FUN_004851f8 @ 004851f8 ==== 
 * signature: undefined __register FUN_004851f8(int param_1)
 * body: 004851f8-00485243
 */

void FUN_004851f8(int param_1)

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
  if (*(char *)(param_1 + 0x196) == '\0') {
    FUN_00406310((undefined4 *)PTR_PTR_0050a694,(int *)&local_8);
    FUN_004632bc(local_8,param_1);
  }
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_0048524b;
  pcStack_14 = (code *)0x485243;
  FUN_00403e30((int *)&local_8);
  return;
}


