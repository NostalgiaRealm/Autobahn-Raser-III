
/* ==== TCustomListView.vmt_02c @ 004aad1c ==== 
 * signature: int * __register TCustomListView.vmt_02c(int * param_1, char param_2, int * param_3)
 * body: 004aad1c-004aaf0e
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
    param_1 = (int *)FUN_004034fc((int)param_1,param_2,param_3,in_stack_ffffffe0,in_stack_ffffffe4);
    param_3 = extraout_ECX;
    cVar4 = extraout_DL;
  }
  TWinControl_vmt_02c(param_1,'\0',param_3);
  param_1[0x10] = param_1[0x10] & 0xfffffffdU | 0x6000;
  TControl_set_Width(param_1,0xfa);
  TControl_set_Height(param_1,0x96);
  TListView_set_BorderStyle((int)param_1,'\x01');
  TListView_set_ViewStyle(param_1,'\0');
  TGroupBox_set_ParentColor((int)param_1,'\0');
  TGroupBox_set_TabStop((int)param_1,'\x01');
  TListView_set_HideSelection((int)param_1,'\x01');
  TListView_set_ShowColumnHeaders((int)param_1,'\x01');
  TListView_set_ColumnClick((int)param_1,'\x01');
  piVar1 = FUN_0041c664((int *)&PTR_TPersistent_vmt_000_0042db30,'\x01',extraout_ECX_00);
  param_1[0x7c] = (int)piVar1;
  FUN_00431340(piVar1,(int)param_1);
  param_1[0x93] = -1;
  piVar1 = FUN_004a961c((int *)&PTR_TPersistent_vmt_000_004a1aa0,'\x01',(int)param_1);
  param_1[0x87] = (int)piVar1;
  piVar1 = FUN_004aa220((int *)&PTR_TPersistent_vmt_000_004a1be0,'\x01',(int)param_1);
  param_1[0x83] = (int)piVar1;
  iVar2 = (**(code **)(*param_1 + 0xb4))();
  param_1[0x9b] = iVar2;
  piVar1 = FUN_004aac00((int *)&PTR_TPersistent_vmt_000_004a1de0,'\x01',(int)param_1);
  param_1[0x85] = (int)piVar1;
  piVar1 = FUN_004134c4((int *)&PTR_TPersistent_vmt_000_004a1d14,'\x01',(int)param_1,
                        (int)&PTR_TPersistent_vmt_000_004a1c6c);
  param_1[0x9c] = (int)piVar1;
  *(undefined1 *)(param_1 + 0x9d) = 0;
  *(undefined1 *)((int)param_1 + 0x275) = 0;
  param_1[0x9e] = 0;
  piVar1 = FUN_0043df14((int *)&PTR_TCustomImageList_vmt_000_0042f244,'\x01',0x20,0x20);
  param_1[0x81] = (int)piVar1;
  puVar3 = FUN_00448038();
  param_1[0x8c] = (int)puVar3;
  puVar3 = FUN_00448038();
  param_1[0x8f] = (int)puVar3;
  iVar2 = FUN_0040318c((int *)&DAT_0043dd10,'\x01',extraout_ECX_01);
  param_1[0x97] = iVar2;
  *(int **)(iVar2 + 0xc) = param_1;
  *(code **)(iVar2 + 8) = FUN_004ab488;
  iVar2 = FUN_0040318c((int *)&DAT_0043dd10,'\x01',extraout_ECX_02);
  param_1[0x98] = iVar2;
  *(int **)(iVar2 + 0xc) = param_1;
  *(code **)(iVar2 + 8) = FUN_004ab488;
  iVar2 = FUN_0040318c((int *)&DAT_0043dd10,'\x01',extraout_ECX_03);
  param_1[0x99] = iVar2;
  *(int **)(iVar2 + 0xc) = param_1;
  *(code **)(iVar2 + 8) = FUN_004ab488;
  if ((*(byte *)(param_1 + 8) & 0x10) == 0) {
    iVar2 = FUN_004027dc(8);
    param_1[6] = iVar2;
  }
  if (cVar4 != '\0') {
    FUN_00403554(param_1);
    *in_FS_OFFSET = in_stack_ffffffe0;
  }
  return param_1;
}


