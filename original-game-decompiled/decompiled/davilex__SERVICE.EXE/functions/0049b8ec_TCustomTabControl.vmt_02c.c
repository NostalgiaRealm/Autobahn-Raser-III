
/* ==== TCustomTabControl.vmt_02c @ 0049b8ec ==== 
 * signature: int * __register TCustomTabControl.vmt_02c(int * param_1, char param_2, int * param_3)
 * body: 0049b8ec-0049b9a4
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int * TCustomTabControl_vmt_02c(int *param_1,char param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int *extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  char extraout_DL;
  char cVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe0;
  undefined4 in_stack_ffffffe4;
  
  cVar3 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_00403560((int)param_1,param_2,param_3,in_stack_ffffffe0,in_stack_ffffffe4);
    param_3 = extraout_ECX;
    cVar3 = extraout_DL;
  }
  TWinControl_vmt_02c(param_1,'\0',param_3);
  TControl_set_Width(param_1,0x121);
  TControl_set_Height(param_1,0xc1);
  TCustomEdit_set_TabStop((int)param_1,'\x01');
  param_1[0x10] = 0x81;
  iVar1 = FUN_004031f0((int *)&PTR_TPersistent_vmt_000_0049b2cc,'\x01',extraout_ECX_00);
  param_1[0x83] = iVar1;
  *(int **)(iVar1 + 0xc) = param_1;
  piVar2 = FUN_0041bfec((int *)FUN_0042cbd0,'\x01',extraout_ECX_01);
  param_1[0x7b] = (int)piVar2;
  FUN_0043033c(piVar2,(int)param_1);
  iVar1 = FUN_004031f0((int *)&DAT_0043c9cc,'\x01',extraout_ECX_02);
  param_1[0x7d] = iVar1;
  *(int **)(iVar1 + 0xc) = param_1;
  *(code **)(iVar1 + 8) = FUN_0049bd9c;
  if (cVar3 != '\0') {
    FUN_004035b8(param_1);
    *in_FS_OFFSET = in_stack_ffffffe0;
  }
  return param_1;
}


