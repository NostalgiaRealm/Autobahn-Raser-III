
/* ==== TCustomComboBox.vmt_02c @ 0042a3c8 ==== 
 * signature: int * __register TCustomComboBox.vmt_02c(int * param_1, char param_2, int * param_3)
 * body: 0042a3c8-0042a4bb
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int * TCustomComboBox_vmt_02c(int *param_1,char param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  undefined1 *puVar3;
  int *extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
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
  if (*PTR_DAT_0050a74c == '\0') {
    param_1[0x10] = 0x42b2;
  }
  else {
    param_1[0x10] = 0x42a2;
  }
  TControl_set_Width(param_1,0x91);
  TControl_set_Height(param_1,0x19);
  TCustomEdit_set_TabStop((int)param_1,'\x01');
  TLabel_set_ParentColor((int)param_1,'\0');
  iVar1 = FUN_004031f0((int *)&PTR_TPersistent_vmt_000_00428a44,'\x01',extraout_ECX_00);
  param_1[0x7b] = iVar1;
  *(int **)(iVar1 + 0xc) = param_1;
  piVar2 = FUN_0041bfec((int *)FUN_0042cbd0,'\x01',extraout_ECX_01);
  param_1[0x7c] = (int)piVar2;
  param_1[0x7e] = 0x10;
  *(undefined1 *)((int)param_1 + 0x1f6) = 0;
  puVar3 = FUN_0044550c();
  param_1[0x83] = (int)puVar3;
  puVar3 = FUN_0044550c();
  param_1[0x84] = (int)puVar3;
  param_1[0x80] = 8;
  param_1[0x89] = -1;
  if (cVar4 != '\0') {
    FUN_004035b8(param_1);
    *in_FS_OFFSET = in_stack_ffffffe0;
  }
  return param_1;
}


