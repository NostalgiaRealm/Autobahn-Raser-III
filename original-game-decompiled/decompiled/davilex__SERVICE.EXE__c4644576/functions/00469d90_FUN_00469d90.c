
/* ==== FUN_00469d90 @ 00469d90 ==== 
 * signature: undefined __register FUN_00469d90(int param_1, undefined * param_2)
 * body: 00469d90-00469dfb
 */

void FUN_00469d90(int param_1,undefined *param_2)

{
  int iVar1;
  int *in_FS_OFFSET;
  int iVar2;
  int iStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  undefined *local_10;
  undefined1 local_c;
  int local_8;
  
  puStack_20 = &stack0xfffffffc;
  local_8 = 0;
  pcStack_24 = thunk_FUN_0040391c;
  iStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_28;
  iVar2 = 0x469db9;
  iVar1 = FUN_00469d4c(param_1,param_2);
  if (iVar1 == 0) {
    iVar2 = *(int *)(param_1 + 8);
    FUN_004065fc((undefined4 *)PTR_PTR_005245f0,&local_8);
    local_c = 0xb;
    local_10 = param_2;
    FUN_00468298(local_8,&local_10,0,iVar2);
  }
  *in_FS_OFFSET = iVar2;
  pcStack_24 = FUN_00469e03;
  iStack_28 = 0x469dfb;
  FUN_00403ed8(&local_8);
  return;
}


