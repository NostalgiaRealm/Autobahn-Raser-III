
/* ==== TDBDataSet.vmt_02c @ 0048e980 ==== 
 * signature: int * __register TDBDataSet.vmt_02c(int * param_1, char param_2, int * param_3)
 * body: 0048e980-0048e9f7
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int * TDBDataSet_vmt_02c(int *param_1,char param_2,int *param_3)

{
  undefined4 uVar1;
  int *extraout_ECX;
  char extraout_DL;
  char cVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffdc;
  undefined4 in_stack_ffffffe0;
  
  cVar2 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_004034fc((int)param_1,param_2,param_3,in_stack_ffffffdc,in_stack_ffffffe0);
    param_3 = extraout_ECX;
    cVar2 = extraout_DL;
  }
  TBDEDataSet_vmt_02c(param_1,'\0',param_3);
  uVar1 = FUN_00403334(param_3,(int)&PTR_TPersistent_vmt_000_004851c0);
  if ((char)uVar1 != '\0') {
    TDBDataSet_set_DatabaseName(param_1,(uint *)param_3[0x22]);
    TDBDataSet_set_SessionName(param_1,(undefined4 *)param_3[0x21]);
  }
  *(undefined1 *)(param_1 + 0x8a) = 0;
  if (cVar2 != '\0') {
    FUN_00403554(param_1);
    *in_FS_OFFSET = in_stack_ffffffdc;
  }
  return param_1;
}


