
/* ==== TBDEDataSet.vmt_02c @ 0048b204 ==== 
 * signature: int * __register TBDEDataSet.vmt_02c(int * param_1, char param_2, int * param_3)
 * body: 0048b204-0048b259
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int * TBDEDataSet_vmt_02c(int *param_1,char param_2,int *param_3)

{
  int iVar1;
  int *extraout_ECX;
  char extraout_DL;
  char cVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe8;
  undefined4 in_stack_ffffffec;
  
  cVar2 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_004034fc((int)param_1,param_2,param_3,in_stack_ffffffe8,in_stack_ffffffec);
    param_3 = extraout_ECX;
    cVar2 = extraout_DL;
  }
  TDataSet_vmt_02c(param_1,'\0',param_3);
  iVar1 = FUN_00486578();
  FUN_0048b960((int)param_1,*(undefined4 *)(iVar1 + 0x30));
  *(undefined1 *)((int)param_1 + 0x1b5) = 1;
  param_1[0x20] = (int)&PTR_TPersistent_vmt_000_00485e04;
  if (cVar2 != '\0') {
    FUN_00403554(param_1);
    *in_FS_OFFSET = in_stack_ffffffe8;
  }
  return param_1;
}


