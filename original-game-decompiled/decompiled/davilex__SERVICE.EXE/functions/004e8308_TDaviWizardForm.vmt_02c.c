
/* ==== TDaviWizardForm.vmt_02c @ 004e8308 ==== 
 * signature: undefined TDaviWizardForm.vmt_02c(void)
 * body: 004e8308-004e836c
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int * TDaviWizardForm_vmt_02c(int *param_1,char param_2,undefined4 param_3)

{
  undefined4 extraout_ECX;
  char extraout_DL;
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe0;
  undefined4 in_stack_ffffffe4;
  
  cVar1 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_00403560((int)param_1,param_2,param_3,in_stack_ffffffe0,in_stack_ffffffe4);
    param_3 = extraout_ECX;
    cVar1 = extraout_DL;
  }
  TCustomForm_vmt_02c(param_1,'\0',param_3);
  TScrollBox_set_AutoScroll((int)param_1,'\0');
  TForm_set_BorderStyle((int)param_1,'\x03');
  *(undefined1 *)((int)param_1 + 0x20d) = 1;
  if (cVar1 != '\0') {
    FUN_004035b8(param_1);
    *in_FS_OFFSET = in_stack_ffffffe0;
  }
  return param_1;
}


