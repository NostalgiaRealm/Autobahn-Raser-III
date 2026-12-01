
/* ==== TOAEdit.vmt_02c @ 00491650 ==== 
 * signature: int * __register TOAEdit.vmt_02c(int * param_1, char param_2, int * param_3)
 * body: 00491650-00491717
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int * TOAEdit_vmt_02c(int *param_1,char param_2,int *param_3)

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
  TCustomEdit_vmt_02c(param_1,'\0',param_3);
  piVar1 = FUN_0048ff50((int *)FUN_004909d8,'\x01',(int)param_1);
  param_1[0x81] = (int)piVar1;
  piVar1 = FUN_0046f174((int *)FUN_0048ef98,'\x01',extraout_ECX_00);
  param_1[0x82] = (int)piVar1;
  param_1[0x80] = param_1[0x81];
  param_1[0x7f] = (int)FUN_004904e8;
  param_1[0x67] = param_1[0x81];
  param_1[0x66] = (int)FUN_004903f8;
  param_1[0x69] = param_1[0x81];
  param_1[0x68] = (int)FUN_0049019c;
  if (cVar2 != '\0') {
    FUN_004035b8(param_1);
    *in_FS_OFFSET = in_stack_ffffffe0;
  }
  return param_1;
}


