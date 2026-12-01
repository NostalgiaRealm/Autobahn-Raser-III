
/* ==== FUN_00424974 @ 00424974 ==== 
 * signature: undefined __register FUN_00424974(int param_1, char param_2)
 * body: 00424974-004249d8
 */

void FUN_00424974(int param_1,char param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  undefined4 *local_c;
  undefined4 *local_8;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  local_c = (undefined4 *)0x0;
  pcStack_14 = thunk_FUN_0040391c;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  if (param_2 != *(char *)(param_1 + 0x1c)) {
    if (param_2 == '\0') {
      FUN_004065fc((undefined4 *)PTR_PTR_00524458,(int *)&local_c);
      FUN_00424438(local_c);
    }
    else {
      pcStack_10 = (code *)&stack0xfffffffc;
      FUN_004065fc((undefined4 *)PTR_PTR_00524660,(int *)&local_8);
      FUN_00424438(local_8);
    }
  }
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_004249e0;
  pcStack_14 = (code *)0x4249d8;
  FUN_00403efc((int *)&local_c,2);
  return;
}


