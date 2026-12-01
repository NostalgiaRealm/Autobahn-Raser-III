
/* ==== TBDEDataSet.vmt_02c @ 00482580 ==== 
 * signature: int * __register TBDEDataSet.vmt_02c(int * param_1, char param_2, int * param_3)
 * body: 00482580-004825d5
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
    param_1 = (int *)FUN_00403560((int)param_1,param_2,param_3,in_stack_ffffffe8,in_stack_ffffffec);
    param_3 = extraout_ECX;
    cVar2 = extraout_DL;
  }
  TDataSet_vmt_02c(param_1,'\0',param_3);
  iVar1 = FUN_0047e844();
  FUN_00482cc8((int)param_1,*(undefined4 *)(iVar1 + 0x30));
  *(undefined1 *)((int)param_1 + 0x199) = 1;
  param_1[0x20] = (int)&PTR_TPersistent_vmt_000_0047e1ac;
  if (cVar2 != '\0') {
    FUN_004035b8(param_1);
    *in_FS_OFFSET = in_stack_ffffffe8;
  }
  return param_1;
}


