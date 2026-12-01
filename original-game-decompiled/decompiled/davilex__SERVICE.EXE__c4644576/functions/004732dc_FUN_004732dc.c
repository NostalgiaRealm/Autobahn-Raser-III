
/* ==== FUN_004732dc @ 004732dc ==== 
 * signature: undefined __register FUN_004732dc(int * param_1)
 * body: 004732dc-00473339
 */

void FUN_004732dc(int *param_1)

{
  code *pcVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  undefined4 *local_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_18 = thunk_FUN_0040391c;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcVar1 = (code *)&stack0xfffffffc;
  if (2 < (byte)(*(char *)((int)param_1 + 0x8d) - 2U)) {
    FUN_004065fc((undefined4 *)PTR_PTR_005243f0,(int *)&local_8);
    FUN_004681ec(local_8,(int)param_1);
    pcVar1 = pcStack_14;
  }
  pcStack_14 = pcVar1;
  (**(code **)(*param_1 + 0xac))(param_1,5,0);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_00473341;
  pcStack_18 = (code *)0x473339;
  FUN_00403ed8((int *)&local_8);
  return;
}


