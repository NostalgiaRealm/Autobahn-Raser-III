
/* ==== TStatusPanel.vmt_018 @ 0049d4b0 ==== 
 * signature: undefined TStatusPanel.vmt_018(void)
 * body: 0049d4b0-0049d4fa
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int * TStatusPanel_vmt_018(int *param_1,char param_2,int *param_3)

{
  int *extraout_ECX;
  undefined4 extraout_ECX_00;
  char extraout_DL;
  char cVar1;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe8;
  undefined4 in_stack_ffffffec;
  
  cVar1 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_00403560((int)param_1,param_2,param_3,in_stack_ffffffe8,in_stack_ffffffec);
    param_3 = extraout_ECX;
    cVar1 = extraout_DL;
  }
  param_1[4] = 0x32;
  *(undefined1 *)((int)param_1 + 0x15) = 1;
  *(undefined1 *)((int)param_1 + 0x17) = 1;
  TCollectionItem_vmt_018(param_1,'\0',param_3);
  FUN_0049d584(param_1,extraout_EDX,extraout_ECX_00);
  if (cVar1 != '\0') {
    FUN_004035b8(param_1);
    *in_FS_OFFSET = in_stack_ffffffe8;
  }
  return param_1;
}


