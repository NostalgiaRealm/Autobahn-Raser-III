
/* ==== TCustomConnection.vmt_02c @ 004684bc ==== 
 * signature: int * __register TCustomConnection.vmt_02c(int * param_1, char param_2, int * param_3)
 * body: 004684bc-0046851d
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int * TCustomConnection_vmt_02c(int *param_1,char param_2,int *param_3)

{
  int iVar1;
  int *extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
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
  TComponent_vmt_02c(param_1,'\0',param_3);
  iVar1 = FUN_0040318c((int *)&PTR_TList_vmt_000_00410998,'\x01',extraout_ECX_00);
  param_1[10] = iVar1;
  iVar1 = FUN_0040318c((int *)&PTR_TList_vmt_000_00410998,'\x01',extraout_ECX_01);
  param_1[9] = iVar1;
  iVar1 = FUN_0040318c((int *)&PTR_TList_vmt_000_00410998,'\x01',extraout_ECX_02);
  param_1[0xb] = iVar1;
  if (cVar2 != '\0') {
    FUN_00403554(param_1);
    *in_FS_OFFSET = in_stack_ffffffe8;
  }
  return param_1;
}


