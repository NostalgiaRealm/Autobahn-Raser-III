
/* ==== TOALabel.vmt_02c @ 004fb354 ==== 
 * signature: undefined TOALabel.vmt_02c(void)
 * body: 004fb354-004fb3c6
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int * TOALabel_vmt_02c(int *param_1,char param_2,int *param_3)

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
  TCustomLabel_vmt_02c(param_1,'\0',param_3);
  piVar1 = FUN_0049a464((int *)&PTR_TOALabelInterface_vmt_000_004fa7fc,'\x01',(int)param_1);
  param_1[0x4e] = (int)piVar1;
  *(undefined1 *)(param_1 + 0x4f) = 1;
  FUN_004fb854((int)param_1,0);
  if (cVar2 != '\0') {
    FUN_00403554(param_1);
    *in_FS_OFFSET = in_stack_ffffffe0;
  }
  return param_1;
}


