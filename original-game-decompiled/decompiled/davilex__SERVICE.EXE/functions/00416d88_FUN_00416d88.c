
/* ==== FUN_00416d88 @ 00416d88 ==== 
 * signature: undefined __register FUN_00416d88(int param_1)
 * body: 00416d88-00416de3
 */

void FUN_00416d88(int param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  undefined4 *local_c;
  int local_8;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  local_c = (undefined4 *)0x0;
  pcStack_14 = thunk_FUN_004038d4;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  FUN_004156f0(param_1,&local_8,4);
  if (local_8 != DAT_00507378) {
    FUN_00406310((undefined4 *)PTR_PTR_0050a748,(int *)&local_c);
    FUN_00415294(local_c);
  }
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_00416deb;
  pcStack_14 = (code *)0x416de3;
  FUN_00403e30((int *)&local_c);
  return;
}


