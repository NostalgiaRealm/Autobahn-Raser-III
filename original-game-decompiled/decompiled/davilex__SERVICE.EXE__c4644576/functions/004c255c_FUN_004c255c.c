
/* ==== FUN_004c255c @ 004c255c ==== 
 * signature: int * __register FUN_004c255c(int * param_1, char param_2, int * param_3)
 * body: 004c255c-004c25f5
 */

int * FUN_004c255c(int *param_1,char param_2,int *param_3)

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
    param_1 = (int *)FUN_004034fc((int)param_1,param_2,param_3,in_stack_ffffffe0,in_stack_ffffffe4);
    param_3 = extraout_ECX;
    cVar3 = extraout_DL;
  }
  FUN_0040318c(param_1,'\0',param_3);
  iVar1 = FUN_0040318c((int *)&PTR_TPersistent_vmt_000_004c0100,'\x01',extraout_ECX_00);
  param_1[2] = iVar1;
  iVar1 = FUN_0040318c((int *)&PTR_TPersistent_vmt_000_004c0100,'\x01',extraout_ECX_01);
  param_1[3] = iVar1;
  piVar2 = FUN_004c1920((int *)&PTR_TMemoryStream_vmt_000_004c179c,'\x01',extraout_ECX_02);
  param_1[1] = (int)piVar2;
  FUN_00414cec((undefined4 *)param_1[1],param_3);
  FUN_004c1aac((int *)param_1[1]);
  *(undefined1 *)(param_1 + 9) = 0;
  if (cVar3 != '\0') {
    FUN_00403554(param_1);
    *in_FS_OFFSET = in_stack_ffffffe0;
  }
  return param_1;
}


