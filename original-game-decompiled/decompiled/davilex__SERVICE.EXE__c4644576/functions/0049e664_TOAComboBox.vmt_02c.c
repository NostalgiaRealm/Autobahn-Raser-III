
/* ==== TOAComboBox.vmt_02c @ 0049e664 ==== 
 * signature: undefined TOAComboBox.vmt_02c(void)
 * body: 0049e664-0049e72b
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
    param_1 = (int *)FUN_004034fc((int)param_1,param_2,param_3,in_stack_ffffffe0,in_stack_ffffffe4);
    param_3 = extraout_ECX;
    cVar2 = extraout_DL;
  }
  TCustomComboBox_vmt_02c(param_1,'\0',param_3);
  piVar1 = FUN_0049a464((int *)&PTR_TOAComboBoxInterface_vmt_000_0049d9dc,'\x01',(int)param_1);
  param_1[0x95] = (int)piVar1;
  piVar1 = FUN_00478a98((int *)&DAT_00499034,'\x01',extraout_ECX_00);
  param_1[0x96] = (int)piVar1;
  param_1[0x8d] = param_1[0x95];
  param_1[0x8c] = (int)FUN_0049ab34;
  param_1[0x67] = param_1[0x95];
  param_1[0x66] = (int)FUN_0049aa44;
  param_1[0x69] = param_1[0x95];
  param_1[0x68] = (int)FUN_0049a7c0;
  if (cVar2 != '\0') {
    FUN_00403554(param_1);
    *in_FS_OFFSET = in_stack_ffffffe0;
  }
  return param_1;
}


