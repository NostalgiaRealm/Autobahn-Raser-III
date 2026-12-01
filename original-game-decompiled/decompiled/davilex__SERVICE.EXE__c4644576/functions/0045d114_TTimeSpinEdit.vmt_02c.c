
/* ==== TTimeSpinEdit.vmt_02c @ 0045d114 ==== 
 * signature: int * __register TTimeSpinEdit.vmt_02c(int * param_1, char param_2, int * param_3)
 * body: 0045d114-0045d26a
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int * TTimeSpinEdit_vmt_02c(int *param_1,char param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int *extraout_ECX;
  undefined4 extraout_ECX_00;
  char extraout_DL;
  char cVar3;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe0;
  undefined4 in_stack_ffffffe4;
  
  cVar3 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_004034fc((int)param_1,param_2,param_3,in_stack_ffffffe0,in_stack_ffffffe4);
    param_3 = extraout_ECX;
    cVar3 = extraout_DL;
  }
  TCustomMaskEdit_vmt_02c(param_1,'\0',param_3);
  piVar2 = TSpinButton_vmt_02c((int *)&PTR_TWinControl_vmt_000_0045bc78,'\x01',param_1);
  param_1[0x8b] = (int)piVar2;
  TControl_set_Width((int *)param_1[0x8b],0xf);
  TControl_set_Height((int *)param_1[0x8b],0x11);
  TGroupBox_set_Visible
            ((int *)param_1[0x8b],CONCAT31((int3)((uint)extraout_EDX >> 8),1),extraout_ECX_00);
  (**(code **)(*(int *)param_1[0x8b] + 0x60))((int *)param_1[0x8b],param_1);
  *(int **)(param_1[0x8b] + 0x1fc) = param_1;
  iVar1 = param_1[0x8b];
  *(int **)(iVar1 + 0x204) = param_1;
  *(undefined4 *)(iVar1 + 0x200) = *(undefined4 *)(*param_1 + 0xe8);
  iVar1 = param_1[0x8b];
  *(int **)(iVar1 + 0x20c) = param_1;
  *(undefined4 *)(iVar1 + 0x208) = *(undefined4 *)(*param_1 + 0xec);
  param_1[0x10] = param_1[0x10] & 0xffffffdf;
  param_1[0x8a] = 0x1e;
  param_1[0x8e] = 0;
  param_1[0x8f] = 0;
  *(undefined *)(param_1 + 0x8c) = *PTR_DAT_00524148;
  TTimeSpinEdit_set_Text(param_1,(uint *)"08:00");
  TTimeSpinEdit_set_TimeFormat(param_1,*(char *)((int)param_1 + 0x231));
  if (cVar3 != '\0') {
    FUN_00403554(param_1);
    *in_FS_OFFSET = in_stack_ffffffe0;
  }
  return param_1;
}


