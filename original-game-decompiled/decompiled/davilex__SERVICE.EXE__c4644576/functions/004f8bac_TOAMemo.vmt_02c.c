
/* ==== TOAMemo.vmt_02c @ 004f8bac ==== 
 * signature: undefined TOAMemo.vmt_02c(void)
 * body: 004f8bac-004f8c5e
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int * TOAMemo_vmt_02c(int *param_1,char param_2,int *param_3)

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
  TDaviCustomMemo_vmt_02c(param_1,'\0',param_3);
  piVar1 = FUN_0049a464((int *)&PTR_TOAMemoInterface_vmt_000_004f7f54,'\x01',(int)param_1);
  param_1[0x8a] = (int)piVar1;
  param_1[0x81] = param_1[0x8a];
  param_1[0x80] = (int)FUN_0049ab34;
  param_1[0x67] = param_1[0x8a];
  param_1[0x66] = (int)FUN_0049aa44;
  param_1[0x69] = param_1[0x8a];
  param_1[0x68] = (int)FUN_0049a7c0;
  if (cVar2 != '\0') {
    FUN_00403554(param_1);
    *in_FS_OFFSET = in_stack_ffffffe0;
  }
  return param_1;
}


