
/* ==== TListColumn.vmt_018 @ 004a90c8 ==== 
 * signature: int * __register TListColumn.vmt_018(int * param_1, char param_2, int * param_3)
 * body: 004a90c8-004a9165
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int * TListColumn_vmt_018(int *param_1,char param_2,int *param_3)

{
  bool bVar1;
  int iVar2;
  WPARAM WVar3;
  HWND pHVar4;
  int *extraout_ECX;
  char extraout_DL;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffbc;
  undefined4 in_stack_ffffffc0;
  undefined4 local_25;
  undefined4 local_21;
  int local_1d;
  undefined4 local_d;
  char local_5;
  
  local_5 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_004034fc((int)param_1,param_2,param_3,in_stack_ffffffbc,in_stack_ffffffc0);
    param_3 = extraout_ECX;
    local_5 = extraout_DL;
  }
  iVar2 = FUN_00413138((int)param_3);
  param_1[10] = iVar2;
  TCollectionItem_vmt_018(param_1,'\0',param_3);
  param_1[9] = 0x32;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[7] = -1;
  local_25 = 0x13;
  local_21 = 0;
  local_1d = param_1[9];
  local_d = 0xffffffff;
  bVar1 = FUN_004389b0(param_3[6]);
  if (bVar1) {
    WVar3 = FUN_00412e00((int)param_1);
    pHVar4 = (HWND)FUN_004386b4((int *)param_3[6]);
    FUN_00423800(pHVar4,WVar3,(LPARAM)&local_25);
  }
  if (local_5 != '\0') {
    FUN_00403554(param_1);
    *in_FS_OFFSET = in_stack_ffffffbc;
  }
  return param_1;
}


