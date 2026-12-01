
/* ==== TOpenDialog.vmt_02c @ 00457550 ==== 
 * signature: undefined TOpenDialog.vmt_02c(void)
 * body: 00457550-004575b5
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int * TOpenDialog_vmt_02c(int *param_1,char param_2,int *param_3)

{
  int iVar1;
  int *extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  char extraout_DL;
  char cVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe8;
  undefined4 in_stack_ffffffec;
  
  cVar2 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_00403560((int)param_1,param_2,param_3,in_stack_ffffffe8,in_stack_ffffffec);
    param_3 = extraout_ECX;
    cVar2 = extraout_DL;
  }
  TCommonDialog_vmt_02c(param_1,'\0',param_3);
  iVar1 = FUN_004031f0((int *)&PTR_TPersistent_vmt_000_004108b8,'\x01',extraout_ECX_00);
  param_1[0x13] = iVar1;
  param_1[0x14] = 0x80004;
  iVar1 = FUN_004031f0((int *)&PTR_TPersistent_vmt_000_004108b8,'\x01',extraout_ECX_01);
  param_1[0x1c] = iVar1;
  param_1[0x16] = 1;
  *(undefined1 *)(param_1 + 0x1d) = 0;
  if (cVar2 != '\0') {
    FUN_004035b8(param_1);
    *in_FS_OFFSET = in_stack_ffffffe8;
  }
  return param_1;
}


