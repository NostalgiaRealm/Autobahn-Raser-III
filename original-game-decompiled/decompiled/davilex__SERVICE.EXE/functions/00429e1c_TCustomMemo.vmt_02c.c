
/* ==== TCustomMemo.vmt_02c @ 00429e1c ==== 
 * signature: int * __register TCustomMemo.vmt_02c(int * param_1, char param_2, int * param_3)
 * body: 00429e1c-00429e9f
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int * TCustomMemo_vmt_02c(int *param_1,char param_2,int *param_3)

{
  int iVar1;
  int *extraout_ECX;
  undefined4 extraout_ECX_00;
  char extraout_DL;
  char cVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe0;
  undefined4 in_stack_ffffffe4;
  
  cVar2 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_00403560((int)param_1,param_2,param_3,in_stack_ffffffe0,in_stack_ffffffe4);
    param_3 = extraout_ECX;
    cVar2 = extraout_DL;
  }
  TCustomEdit_vmt_02c(param_1,'\0',param_3);
  TControl_set_Width(param_1,0xb9);
  TControl_set_Height(param_1,0x59);
  TEdit_set_AutoSize(param_1,'\0');
  *(undefined1 *)((int)param_1 + 0x20a) = 1;
  *(undefined1 *)((int)param_1 + 0x20b) = 1;
  iVar1 = FUN_004031f0((int *)&PTR_TPersistent_vmt_000_00428950,'\x01',extraout_ECX_00);
  param_1[0x81] = iVar1;
  *(int **)(iVar1 + 0xc) = param_1;
  if (cVar2 != '\0') {
    FUN_004035b8(param_1);
    *in_FS_OFFSET = in_stack_ffffffe0;
  }
  return param_1;
}


