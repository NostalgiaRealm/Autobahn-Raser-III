
/* ==== FUN_004249ac @ 004249ac ==== 
 * signature: undefined __register FUN_004249ac(int param_1)
 * body: 004249ac-00424a02
 */

void FUN_004249ac(int param_1)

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
  FUN_00424ac0(param_1);
  if (*(int *)(param_1 + 0x28) == 0) {
    FUN_00406310((undefined4 *)PTR_PTR_0050aa74,(int *)&local_8);
    FUN_00423fec(local_8);
  }
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_00424a0a;
  pcStack_14 = (code *)0x424a02;
  FUN_00403e30((int *)&local_8);
  return;
}


