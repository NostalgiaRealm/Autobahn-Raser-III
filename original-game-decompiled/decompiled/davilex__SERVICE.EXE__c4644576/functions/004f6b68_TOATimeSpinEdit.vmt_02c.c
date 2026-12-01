
/* ==== TOATimeSpinEdit.vmt_02c @ 004f6b68 ==== 
 * signature: undefined TOATimeSpinEdit.vmt_02c(void)
 * body: 004f6b68-004f6c24
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int * TOATimeSpinEdit_vmt_02c(int *param_1,char param_2,int *param_3)

{
  int *piVar1;
  int *extraout_ECX;
  char extraout_DL;
  char cVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe0;
  undefined4 in_stack_ffffffe4;
  
  cVar2 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_004034fc((int)param_1,param_2,param_3,in_stack_ffffffe0,in_stack_ffffffe4);
    param_3 = extraout_ECX;
    cVar2 = extraout_DL;
  }
  TTimeSpinEdit_vmt_02c(param_1,'\0',param_3);
  piVar1 = FUN_0049a464((int *)&PTR_TOATimeSpinEditInterface_vmt_000_004f6498,'\x01',(int)param_1);
  param_1[0x90] = (int)piVar1;
  param_1[0x81] = param_1[0x90];
  param_1[0x80] = (int)FUN_0049ab34;
  param_1[0x67] = param_1[0x90];
  param_1[0x66] = (int)FUN_0049aa44;
  param_1[0x69] = param_1[0x90];
  param_1[0x68] = (int)FUN_0049a7c0;
  FUN_004f716c((int)param_1,2);
  if (cVar2 != '\0') {
    FUN_00403554(param_1);
    *in_FS_OFFSET = in_stack_ffffffe0;
  }
  return param_1;
}


