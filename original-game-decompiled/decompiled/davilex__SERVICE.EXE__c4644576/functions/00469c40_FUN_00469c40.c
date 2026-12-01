
/* ==== FUN_00469c40 @ 00469c40 ==== 
 * signature: undefined __register FUN_00469c40(int param_1, undefined * param_2)
 * body: 00469c40-00469ccc
 */

void FUN_00469c40(int param_1,undefined *param_2)

{
  undefined1 *puVar1;
  int iVar2;
  int *in_FS_OFFSET;
  int iVar3;
  int iStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  undefined *local_14;
  undefined1 local_10;
  int local_c;
  undefined4 *local_8;
  
  puStack_20 = &stack0xfffffffc;
  local_c = 0;
  local_8 = (undefined4 *)0x0;
  pcStack_24 = thunk_FUN_0040391c;
  iStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_28;
  puVar1 = &stack0xfffffffc;
  if (param_2 == (undefined *)0x0) {
    FUN_004065fc((undefined4 *)PTR_PTR_00524504,(int *)&local_8);
    FUN_004681ec(local_8,*(int *)(param_1 + 8));
    puVar1 = puStack_20;
  }
  puStack_20 = puVar1;
  iVar3 = 0x469c87;
  iVar2 = FUN_00469d4c(param_1,param_2);
  if (iVar2 != 0) {
    iVar3 = *(int *)(param_1 + 8);
    FUN_004065fc((undefined4 *)PTR_PTR_005243c8,&local_c);
    local_10 = 0xb;
    local_14 = param_2;
    FUN_00468298(local_c,&local_14,0,iVar3);
  }
  *in_FS_OFFSET = iVar3;
  pcStack_24 = FUN_00469cd4;
  iStack_28 = 0x469ccc;
  FUN_00403efc(&local_c,2);
  return;
}


