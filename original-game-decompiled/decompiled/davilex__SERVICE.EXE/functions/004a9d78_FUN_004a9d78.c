
/* ==== FUN_004a9d78 @ 004a9d78 ==== 
 * signature: int * __register FUN_004a9d78(int * param_1, char param_2, int * param_3)
 * body: 004a9d78-004a9e11
 */

int * FUN_004a9d78(int *param_1,char param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int *extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  char extraout_DL;
  char cVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe0;
  undefined4 in_stack_ffffffe4;
  
  cVar3 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_00403560((int)param_1,param_2,param_3,in_stack_ffffffe0,in_stack_ffffffe4);
    param_3 = extraout_ECX;
    cVar3 = extraout_DL;
  }
  FUN_004031f0(param_1,'\0',param_3);
  iVar1 = FUN_004031f0((int *)&PTR_TPersistent_vmt_000_004a7260,'\x01',extraout_ECX_00);
  param_1[2] = iVar1;
  iVar1 = FUN_004031f0((int *)&PTR_TPersistent_vmt_000_004a7260,'\x01',extraout_ECX_01);
  param_1[3] = iVar1;
  piVar2 = FUN_004a9138((int *)&PTR_TMemoryStream_vmt_000_004a8fb4,'\x01',extraout_ECX_02);
  param_1[1] = (int)piVar2;
  FUN_004149f0((undefined4 *)param_1[1],param_3);
  FUN_004a92c4((int *)param_1[1]);
  *(undefined1 *)(param_1 + 9) = 0;
  if (cVar3 != '\0') {
    FUN_004035b8(param_1);
    *in_FS_OFFSET = in_stack_ffffffe0;
  }
  return param_1;
}


