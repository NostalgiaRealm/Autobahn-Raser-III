
/* ==== TCustomMaskEdit.dyn_0302 @ 00454d10 ==== 
 * signature: undefined __register TCustomMaskEdit.dyn_0302(int * param_1, undefined4 param_2)
 * body: 00454d10-00454de9
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TCustomMaskEdit_dyn_0302(int *param_1,undefined4 param_2)

{
  bool bVar1;
  undefined3 extraout_var;
  int iVar2;
  undefined4 uVar3;
  WPARAM WVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  uint *in_FS_OFFSET;
  uint uVar5;
  uint uStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  int local_14;
  uint local_10;
  uint *local_c;
  int local_8;
  
  puStack_20 = &stack0xfffffffc;
  local_8 = 0;
  local_c = (uint *)0x0;
  pcStack_24 = thunk_FUN_004038d4;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = (uint)&uStack_28;
  bVar1 = FUN_00454df8((int)param_1);
  if ((bVar1) && (*(char *)((int)param_1 + 0x1f2) == '\0')) {
    iVar2 = FUN_0042c6f4(CONCAT31(extraout_var,bVar1),extraout_EDX,extraout_ECX);
    uVar3 = FUN_0042c248(iVar2);
    iVar2 = FUN_0042c6f4(uVar3,extraout_EDX_00,extraout_ECX_00);
    uVar3 = FUN_0042c300(iVar2,&local_8);
    iVar2 = FUN_0042c6f4(uVar3,extraout_EDX_01,extraout_ECX_01);
    FUN_0042c21c(iVar2);
    FUN_00454fcc(param_1,(WPARAM)&local_10,(LPARAM)&local_14);
    FUN_00454b34((int)param_1,(int *)&local_c);
    FUN_004562b8((int)param_1,(int *)&local_c,local_10,local_14 - local_10);
    FUN_00454acc(param_1,local_c);
    WVar4 = FUN_00456350((int)param_1,(int *)&local_c,local_8,local_10);
    uVar5 = local_10;
    local_10 = WVar4;
    FUN_00454acc(param_1,local_c);
    FUN_00455014(param_1,local_10);
  }
  else {
    uVar5 = 0x454d4f;
    (**(code **)(*param_1 + -0x10))(param_1,param_2);
  }
  *in_FS_OFFSET = uVar5;
  pcStack_24 = FUN_00454df1;
  uStack_28 = 0x454de9;
  FUN_00403e54((int *)&local_c,2);
  return;
}


