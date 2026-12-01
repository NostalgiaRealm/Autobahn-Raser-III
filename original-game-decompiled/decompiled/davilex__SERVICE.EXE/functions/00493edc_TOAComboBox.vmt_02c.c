
/* ==== TOAComboBox.vmt_02c @ 00493edc ==== 
 * signature: undefined TOAComboBox.vmt_02c(void)
 * body: 00493edc-00493fa3
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int * TOAComboBox_vmt_02c(int *param_1,char param_2,int *param_3)

{
  int *piVar1;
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
  TCustomComboBox_vmt_02c(param_1,'\0',param_3);
  piVar1 = FUN_0048ff50((int *)&PTR_TOAComboBoxInterface_vmt_000_00493258,'\x01',(int)param_1);
  param_1[0x94] = (int)piVar1;
  piVar1 = FUN_0046f174((int *)FUN_0048ef98,'\x01',extraout_ECX_00);
  param_1[0x95] = (int)piVar1;
  param_1[0x8c] = param_1[0x94];
  param_1[0x8b] = (int)FUN_004904e8;
  param_1[0x67] = param_1[0x94];
  param_1[0x66] = (int)FUN_004903f8;
  param_1[0x69] = param_1[0x94];
  param_1[0x68] = (int)FUN_0049019c;
  if (cVar2 != '\0') {
    FUN_004035b8(param_1);
    *in_FS_OFFSET = in_stack_ffffffe0;
  }
  return param_1;
}


