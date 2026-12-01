
/* ==== TCustomListView.vmt_02c @ 004a1ffc ==== 
 * signature: int * __register TCustomListView.vmt_02c(int * param_1, char param_2, int * param_3)
 * body: 004a1ffc-004a21ab
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int * TCustomListView_vmt_02c(int *param_1,char param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  undefined1 *puVar3;
  int *extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  char extraout_DL;
  char cVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe0;
  undefined4 in_stack_ffffffe4;
  
  cVar4 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_00403560((int)param_1,param_2,param_3,in_stack_ffffffe0,in_stack_ffffffe4);
    param_3 = extraout_ECX;
    cVar4 = extraout_DL;
  }
  TWinControl_vmt_02c(param_1,'\0',param_3);
  param_1[0x10] = param_1[0x10] & 0xfffffffdU | 0x6000;
  TControl_set_Width(param_1,0xfa);
  TControl_set_Height(param_1,0x96);
  TListView_set_BorderStyle((int)param_1,'\x01');
  TListView_set_ViewStyle(param_1,'\0');
  TLabel_set_ParentColor((int)param_1,'\0');
  TCustomEdit_set_TabStop((int)param_1,'\x01');
  TListView_set_HideSelection((int)param_1,'\x01');
  TListView_set_ShowColumnHeaders((int)param_1,'\x01');
  TListView_set_ColumnClick((int)param_1,'\x01');
  piVar1 = FUN_0041bfec((int *)FUN_0042cbd0,'\x01',extraout_ECX_00);
  param_1[0x7b] = (int)piVar1;
  FUN_0043033c(piVar1,(int)param_1);
  param_1[0x92] = -1;
  piVar1 = FUN_004a0cc8((int *)FUN_004999b4,'\x01',(int)param_1);
  param_1[0x86] = (int)piVar1;
  piVar1 = FUN_004a15b8((int *)&PTR_TPersistent_vmt_000_00499af4,'\x01',(int)param_1);
  param_1[0x82] = (int)piVar1;
  iVar2 = (**(code **)(*param_1 + 0xb8))();
  param_1[0x9a] = iVar2;
  iVar2 = FUN_004a1ea4((int *)&PTR_TPersistent_vmt_000_00499bb0,'\x01',(int)param_1);
  param_1[0x84] = iVar2;
  piVar1 = FUN_0043cbb4((int *)&PTR_TCustomImageList_vmt_000_0042e28c,'\x01',0x20,0x20);
  param_1[0x80] = (int)piVar1;
  puVar3 = FUN_0044550c();
  param_1[0x8b] = (int)puVar3;
  puVar3 = FUN_0044550c();
  param_1[0x8e] = (int)puVar3;
  iVar2 = FUN_004031f0((int *)&DAT_0043c9cc,'\x01',extraout_ECX_01);
  param_1[0x96] = iVar2;
  *(int **)(iVar2 + 0xc) = param_1;
  *(code **)(iVar2 + 8) = FUN_004a2748;
  iVar2 = FUN_004031f0((int *)&DAT_0043c9cc,'\x01',extraout_ECX_02);
  param_1[0x97] = iVar2;
  *(int **)(iVar2 + 0xc) = param_1;
  *(code **)(iVar2 + 8) = FUN_004a2748;
  iVar2 = FUN_004031f0((int *)&DAT_0043c9cc,'\x01',extraout_ECX_03);
  param_1[0x98] = iVar2;
  *(int **)(iVar2 + 0xc) = param_1;
  *(code **)(iVar2 + 8) = FUN_004a2748;
  if (cVar4 != '\0') {
    FUN_004035b8(param_1);
    *in_FS_OFFSET = in_stack_ffffffe0;
  }
  return param_1;
}


