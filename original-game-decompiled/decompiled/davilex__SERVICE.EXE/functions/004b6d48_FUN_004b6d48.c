
/* ==== FUN_004b6d48 @ 004b6d48 ==== 
 * signature: int * __register FUN_004b6d48(int * param_1, char param_2, undefined4 param_3)
 * body: 004b6d48-004b6e29
 */

int * FUN_004b6d48(int *param_1,char param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 extraout_ECX;
  char extraout_DL;
  char cVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar4;
  undefined4 in_stack_ffffffe4;
  undefined4 in_stack_ffffffe8;
  
  cVar3 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_00403560((int)param_1,param_2,param_3,in_stack_ffffffe4,in_stack_ffffffe8);
    cVar3 = extraout_DL;
  }
  uVar4 = 3;
  FUN_004b5118(param_1,'\0',(undefined4 *)"Soundcard",3);
  FUN_00406310(&PTR_DAT_004b6d40,param_1 + 3);
  piVar1 = TObjectList_vmt_008((int *)FUN_0046d348,'\x01',0);
  param_1[9] = (int)piVar1;
  piVar1 = TObjectList_vmt_008((int *)FUN_0046d348,'\x01',0);
  param_1[10] = (int)piVar1;
  piVar1 = TObjectList_vmt_008((int *)FUN_0046d348,'\x01',0);
  param_1[0xb] = (int)piVar1;
  piVar1 = TObjectList_vmt_008((int *)FUN_0046d348,'\x01',0);
  param_1[0xc] = (int)piVar1;
  piVar1 = TObjectList_vmt_008((int *)FUN_0046d348,'\x01',0);
  param_1[0xd] = (int)piVar1;
  piVar1 = TObjectList_vmt_008((int *)FUN_0046d348,'\x01',0);
  param_1[0xe] = (int)piVar1;
  iVar2 = FUN_004031f0((int *)&PTR_TPersistent_vmt_000_004108b8,'\x01',extraout_ECX);
  param_1[8] = iVar2;
  if (cVar3 != '\0') {
    FUN_004035b8(param_1);
    *in_FS_OFFSET = uVar4;
  }
  return param_1;
}


