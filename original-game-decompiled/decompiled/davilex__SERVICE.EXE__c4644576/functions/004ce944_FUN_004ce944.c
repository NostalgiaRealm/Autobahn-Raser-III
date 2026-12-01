
/* ==== FUN_004ce944 @ 004ce944 ==== 
 * signature: int * __register FUN_004ce944(int * param_1, char param_2, undefined4 param_3)
 * body: 004ce944-004ce9d2
 */

int * FUN_004ce944(int *param_1,char param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  char extraout_DL;
  char cVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe4;
  undefined4 in_stack_ffffffe8;
  
  cVar3 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_004034fc((int)param_1,param_2,param_3,in_stack_ffffffe4,in_stack_ffffffe8);
    param_3 = extraout_ECX;
    cVar3 = extraout_DL;
  }
  FUN_00478a98(param_1,'\0',param_3);
  iVar1 = FUN_0040318c((int *)&PTR_TPersistent_vmt_000_00410ec4,'\x01',extraout_ECX_00);
  param_1[3] = iVar1;
  iVar1 = FUN_0040318c((int *)&PTR_TPersistent_vmt_000_00410ec4,'\x01',extraout_ECX_01);
  param_1[4] = iVar1;
  piVar2 = FUN_0045ee80((int *)&DAT_0045ed74,'\x01',extraout_ECX_02);
  param_1[5] = (int)piVar2;
  FUN_0045ef60(param_1[5],-0x7ffffffe);
  FUN_004cea30((int)param_1);
  if (cVar3 != '\0') {
    FUN_00403554(param_1);
    *in_FS_OFFSET = in_stack_ffffffe4;
  }
  return param_1;
}


