
/* ==== TListColumn.vmt_018 @ 004a08a0 ==== 
 * signature: undefined TListColumn.vmt_018(void)
 * body: 004a08a0-004a0933
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int * TListColumn_vmt_018(int *param_1,char param_2,int *param_3)

{
  bool bVar1;
  WPARAM WVar2;
  HWND pHVar3;
  int *extraout_ECX;
  char extraout_DL;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffbc;
  undefined4 in_stack_ffffffc0;
  undefined4 uStack_25;
  undefined4 uStack_21;
  int iStack_1d;
  undefined4 uStack_d;
  char cStack_5;
  
  cStack_5 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_00403560((int)param_1,param_2,param_3,in_stack_ffffffbc,in_stack_ffffffc0);
    param_3 = extraout_ECX;
    cStack_5 = extraout_DL;
  }
  TCollectionItem_vmt_018(param_1,'\0',param_3);
  param_1[9] = 0x32;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[7] = -1;
  uStack_25 = 0x13;
  uStack_21 = 0;
  iStack_1d = param_1[9];
  uStack_d = 0xffffffff;
  bVar1 = FUN_00437694(param_3[6]);
  if (bVar1) {
    WVar2 = FUN_00412860((int)param_1);
    pHVar3 = (HWND)FUN_0043726c((int *)param_3[6]);
    FUN_0042345c(pHVar3,WVar2,(LPARAM)&uStack_25);
  }
  if (cStack_5 != '\0') {
    FUN_004035b8(param_1);
    *in_FS_OFFSET = in_stack_ffffffbc;
  }
  return param_1;
}


