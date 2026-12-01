
/* ==== TLargeintField.vmt_0a0 @ 0046c7b0 ==== 
 * signature: undefined __register TLargeintField.vmt_0a0(int * param_1, int param_2)
 * body: 0046c7b0-0046c85b
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TLargeintField_vmt_0a0(int *param_1,int param_2)

{
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar1;
  int extraout_EDX;
  int extraout_EDX_00;
  int iVar2;
  int *in_FS_OFFSET;
  int *piVar3;
  int iVar4;
  int iStack_40;
  code *pcStack_3c;
  undefined1 *puStack_38;
  int local_2c;
  int local_28;
  int local_24;
  undefined1 local_20;
  int local_1c;
  undefined1 local_18;
  uint local_14;
  int local_10;
  int local_8;
  
  puStack_38 = &stack0xfffffffc;
  local_28 = 0;
  local_2c = 0;
  pcStack_3c = thunk_FUN_0040391c;
  iStack_40 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_40;
  if (param_2 == 0) {
    iVar4 = 0x46c7e0;
    puStack_38 = &stack0xfffffffc;
    (**(code **)(*param_1 + 0xc0))();
  }
  else {
    iVar4 = 0x46c7ec;
    local_14 = FUN_00405bf8(param_2,&local_8,0);
    uVar1 = extraout_ECX;
    iVar2 = extraout_EDX;
    local_10 = extraout_EDX;
    if (local_8 != 0) {
      iVar4 = 0;
      local_20 = 0xb;
      local_24 = param_2;
      FUN_0046a760((int)param_1,&local_28);
      local_1c = local_28;
      local_18 = 0xb;
      piVar3 = &local_24;
      FUN_004065fc((undefined4 *)PTR_PTR_00524370,&local_2c);
      FUN_00468298(local_2c,piVar3,1,iVar4);
      uVar1 = extraout_ECX_00;
      iVar2 = extraout_EDX_00;
    }
    FUN_0046c750((int)param_1,iVar2,uVar1,local_14,local_10);
  }
  *in_FS_OFFSET = iVar4;
  pcStack_3c = FUN_0046c863;
  iStack_40 = 0x46c85b;
  FUN_00403efc(&local_2c,2);
  return;
}


