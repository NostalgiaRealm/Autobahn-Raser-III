
/* ==== FUN_004b9e7c @ 004b9e7c ==== 
 * signature: int * __register FUN_004b9e7c(int * param_1, char param_2, undefined4 param_3)
 * body: 004b9e7c-004b9f1b
 */

int * FUN_004b9e7c(int *param_1,char param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  char extraout_DL;
  char cVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar3;
  undefined4 in_stack_ffffffe4;
  undefined4 in_stack_ffffffe8;
  
  cVar2 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_00403560((int)param_1,param_2,param_3,in_stack_ffffffe4,in_stack_ffffffe8);
    cVar2 = extraout_DL;
  }
  uVar3 = 1;
  FUN_004b5118(param_1,'\0',(undefined4 *)"Windows",1);
  FUN_00406310(&PTR_DAT_004b9e74,param_1 + 3);
  iVar1 = FUN_004031f0((int *)&PTR_TPersistent_vmt_000_004108b8,'\x01',extraout_ECX);
  param_1[0x13] = iVar1;
  iVar1 = FUN_004031f0((int *)&PTR_TPersistent_vmt_000_004108b8,'\x01',extraout_ECX_00);
  param_1[0x14] = iVar1;
  iVar1 = FUN_004031f0((int *)&PTR_TPersistent_vmt_000_004108b8,'\x01',extraout_ECX_01);
  param_1[8] = iVar1;
  iVar1 = FUN_004031f0((int *)&PTR_TPersistent_vmt_000_004108b8,'\x01',extraout_ECX_02);
  param_1[0x17] = iVar1;
  if (cVar2 != '\0') {
    FUN_004035b8(param_1);
    *in_FS_OFFSET = uVar3;
  }
  return param_1;
}


