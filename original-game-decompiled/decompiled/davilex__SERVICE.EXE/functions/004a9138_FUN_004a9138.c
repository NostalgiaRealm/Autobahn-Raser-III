
/* ==== FUN_004a9138 @ 004a9138 ==== 
 * signature: int * __register FUN_004a9138(int * param_1, char param_2, undefined4 param_3)
 * body: 004a9138-004a91ab
 */

int * FUN_004a9138(int *param_1,char param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  char extraout_DL;
  char cVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe4;
  undefined4 in_stack_ffffffe8;
  
  cVar2 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_00403560((int)param_1,param_2,param_3,in_stack_ffffffe4,in_stack_ffffffe8);
    param_3 = extraout_ECX;
    cVar2 = extraout_DL;
  }
  FUN_004031f0(param_1,'\0',param_3);
  iVar1 = FUN_004031f0((int *)&PTR_TPersistent_vmt_000_004108b8,'\x01',extraout_ECX_00);
  param_1[5] = iVar1;
  *(undefined1 *)((int)param_1 + 0x1f) = 0;
  param_1[6] = -1;
  *(undefined1 *)((int)param_1 + 0x1e) = 0;
  *(undefined2 *)(param_1 + 7) = 0x4000;
  if (cVar2 != '\0') {
    FUN_004035b8(param_1);
    *in_FS_OFFSET = in_stack_ffffffe4;
  }
  return param_1;
}


