
/* ==== FUN_00469b98 @ 00469b98 ==== 
 * signature: undefined __register FUN_00469b98(int param_1, int param_2)
 * body: 00469b98-00469c06
 */

void FUN_00469b98(int param_1,int param_2)

{
  int iVar1;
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
  if (*(int *)(param_1 + 0xc) < 1) {
    FUN_004125c0(*(undefined4 **)(param_1 + 4),param_2);
  }
  else {
    pcStack_14 = (code *)&stack0xfffffffc;
    if (*(int *)(param_1 + 0xc) <= param_2) {
      pcStack_14 = (code *)&stack0xfffffffc;
      FUN_004065fc((undefined4 *)PTR_PTR_005245b4,(int *)&local_8);
      FUN_004681ec(local_8,*(int *)(param_1 + 8));
    }
    iVar1 = FUN_004125c0(*(undefined4 **)(param_1 + 4),0);
    *(int *)(iVar1 + 0x40) = param_2;
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_00469c0e;
  pcStack_18 = (code *)0x469c06;
  FUN_00403ed8((int *)&local_8);
  return;
}


