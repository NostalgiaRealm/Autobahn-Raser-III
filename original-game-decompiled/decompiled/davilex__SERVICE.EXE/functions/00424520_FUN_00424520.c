
/* ==== FUN_00424520 @ 00424520 ==== 
 * signature: undefined __register FUN_00424520(int param_1, char param_2)
 * body: 00424520-0042457d
 */

void FUN_00424520(int param_1,char param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  code *pcStack_c;
  undefined4 *local_8;
  
  pcStack_c = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_10 = thunk_FUN_004038d4;
  uStack_14 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_14;
  if (param_2 != *(char *)(param_1 + 0x1c)) {
    if (param_2 == '\0') {
      FUN_00406310((undefined4 *)PTR_PTR_0050a7c0,(int *)&local_8);
      FUN_00423fec(local_8);
    }
    else {
      pcStack_c = (code *)&stack0xfffffffc;
      FUN_00406310((undefined4 *)PTR_PTR_0050a9dc,(int *)&local_8);
      FUN_00423fec(local_8);
    }
  }
  *in_FS_OFFSET = uStack_14;
  pcStack_c = FUN_00424585;
  pcStack_10 = (code *)0x42457d;
  FUN_00403e30((int *)&local_8);
  return;
}


