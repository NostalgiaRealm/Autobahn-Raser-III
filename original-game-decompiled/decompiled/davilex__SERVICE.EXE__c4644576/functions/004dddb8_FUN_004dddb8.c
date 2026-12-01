
/* ==== FUN_004dddb8 @ 004dddb8 ==== 
 * signature: int * __register FUN_004dddb8(int * param_1, char param_2, undefined4 param_3)
 * body: 004dddb8-004dde33
 */

int * FUN_004dddb8(int *param_1,char param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  char extraout_DL;
  char cVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar3;
  undefined4 in_stack_ffffffe4;
  undefined4 in_stack_ffffffe8;
  
  cVar2 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_004034fc((int)param_1,param_2,param_3,in_stack_ffffffe4,in_stack_ffffffe8);
    cVar2 = extraout_DL;
  }
  uVar3 = 9;
  FUN_004d09ec(param_1,'\0',(undefined4 *)"VideoSystem",9);
  FUN_004065fc(&PTR_DAT_004dddb0,param_1 + 3);
  iVar1 = FUN_0040318c((int *)&PTR_TPersistent_vmt_000_00410ec4,'\x01',extraout_ECX);
  param_1[0x14] = iVar1;
  iVar1 = FUN_0040318c((int *)&PTR_TPersistent_vmt_000_00410ec4,'\x01',extraout_ECX_00);
  param_1[8] = iVar1;
  if (cVar2 != '\0') {
    FUN_00403554(param_1);
    *in_FS_OFFSET = uVar3;
  }
  return param_1;
}


