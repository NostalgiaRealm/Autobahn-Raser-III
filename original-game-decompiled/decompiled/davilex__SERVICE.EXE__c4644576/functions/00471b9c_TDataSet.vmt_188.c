
/* ==== TDataSet.vmt_188 @ 00471b9c ==== 
 * signature: undefined __register TDataSet.vmt_188(int * param_1, int param_2)
 * body: 00471b9c-00471ccb
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDataSet_vmt_188(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 *in_FS_OFFSET;
  int *piVar4;
  int local_114;
  byte local_110 [256];
  byte *local_10;
  undefined1 local_c;
  undefined4 *local_8;
  
  local_114 = 0;
  local_8 = (undefined4 *)0x0;
  piVar4 = (int *)*in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xfffffed8;
  if (param_2 == param_1[0x1e]) goto LAB_00471cab;
  if (param_2 != 0) {
    if (param_1 == *(int **)(param_2 + 0x28)) {
LAB_00471bf5:
      FUN_004065fc((undefined4 *)PTR_PTR_00524484,(int *)&local_8);
      FUN_004681ec(local_8,(int)param_1);
    }
    else {
      iVar1 = (**(code **)(**(int **)(param_2 + 0x28) + 0x128))();
      if (iVar1 != 0) {
        iVar1 = (**(code **)(**(int **)(param_2 + 0x28) + 0x128))();
        if (param_1 == *(int **)(iVar1 + 0x24)) goto LAB_00471bf5;
      }
    }
  }
  if (param_2 != 0) {
    uVar2 = thunk_FUN_004033cc(*param_1,*(int *)(*(int *)(param_2 + 0x28) + 0x80));
    if ((char)uVar2 == '\0') {
      piVar4 = param_1;
      FUN_00403108(*(int *)(*(int *)(param_2 + 0x28) + 0x80),local_110);
      local_10 = local_110;
      local_c = 4;
      FUN_004065fc((undefined4 *)PTR_PTR_005245a4,&local_114);
      FUN_00468298(local_114,&local_10,0,(int)piVar4);
    }
  }
  uVar3 = TBDEDataSet_get_Active((int)param_1);
  uVar2 = extraout_ECX;
  if ((char)uVar3 != '\0') {
    FUN_00471d64(param_1);
    uVar2 = extraout_ECX_00;
  }
  if (param_1[0x1e] != 0) {
    FUN_0046f19c(param_1[0x1e],0,uVar2);
    uVar2 = extraout_ECX_01;
  }
  param_1[0x1e] = param_2;
  if (param_2 != 0) {
    FUN_0046f19c(param_2,(int)param_1,uVar2);
    uVar3 = TBDEDataSet_get_Active(*(int *)(param_2 + 0x28));
    if ((char)uVar3 != '\0') {
      FUN_00471d58(param_1);
    }
  }
LAB_00471cab:
  *in_FS_OFFSET = piVar4;
  FUN_00403ed8(&local_114);
  FUN_00403ed8((int *)&local_8);
  return;
}


