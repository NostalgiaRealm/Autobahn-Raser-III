
/* ==== FUN_004d0fb8 @ 004d0fb8 ==== 
 * signature: int * __register FUN_004d0fb8(int * param_1, char param_2, undefined4 param_3)
 * body: 004d0fb8-004d1028
 */

int * FUN_004d0fb8(int *param_1,char param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 extraout_ECX;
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
  uVar3 = 2;
  FUN_004d09ec(param_1,'\0',(undefined4 *)"WindowsMemory",2);
  FUN_004065fc(&PTR_DAT_004d0fb0,param_1 + 3);
  *(undefined1 *)(param_1 + 0x1b) = 1;
  iVar1 = FUN_0040318c((int *)&PTR_TPersistent_vmt_000_00410ec4,'\x01',extraout_ECX);
  param_1[8] = iVar1;
  if (cVar2 != '\0') {
    FUN_00403554(param_1);
    *in_FS_OFFSET = uVar3;
  }
  return param_1;
}


