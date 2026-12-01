
/* ==== FUN_00424df4 @ 00424df4 ==== 
 * signature: undefined __register FUN_00424df4(int param_1)
 * body: 00424df4-00424e4a
 */

void FUN_00424df4(int param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  undefined4 *local_8;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_14 = thunk_FUN_0040391c;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  FUN_00424f08(param_1);
  if (*(int *)(param_1 + 0x28) == 0) {
    FUN_004065fc((undefined4 *)PTR_PTR_00524704,(int *)&local_8);
    FUN_00424438(local_8);
  }
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_00424e52;
  pcStack_14 = (code *)0x424e4a;
  FUN_00403ed8((int *)&local_8);
  return;
}


