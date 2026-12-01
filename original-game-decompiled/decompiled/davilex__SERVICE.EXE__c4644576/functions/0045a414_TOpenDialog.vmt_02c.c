
/* ==== TOpenDialog.vmt_02c @ 0045a414 ==== 
 * signature: undefined TOpenDialog.vmt_02c(void)
 * body: 0045a414-0045a479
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
    param_1 = (int *)FUN_004034fc((int)param_1,param_2,param_3,in_stack_ffffffe8,in_stack_ffffffec);
    param_3 = extraout_ECX;
    cVar2 = extraout_DL;
  }
  TCommonDialog_vmt_02c(param_1,'\0',param_3);
  iVar1 = FUN_0040318c((int *)&PTR_TPersistent_vmt_000_00410ec4,'\x01',extraout_ECX_00);
  param_1[0x14] = iVar1;
  param_1[0x15] = 0x80004;
  iVar1 = FUN_0040318c((int *)&PTR_TPersistent_vmt_000_00410ec4,'\x01',extraout_ECX_01);
  param_1[0x1d] = iVar1;
  param_1[0x17] = 1;
  *(undefined1 *)(param_1 + 0x1e) = 0;
  if (cVar2 != '\0') {
    FUN_00403554(param_1);
    *in_FS_OFFSET = in_stack_ffffffe8;
  }
  return param_1;
}


