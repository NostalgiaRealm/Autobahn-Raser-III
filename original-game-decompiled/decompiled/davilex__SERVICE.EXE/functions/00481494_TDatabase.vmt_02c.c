
/* ==== TDatabase.vmt_02c @ 00481494 ==== 
 * signature: int * __register TDatabase.vmt_02c(int * param_1, char param_2, int * param_3)
 * body: 00481494-00481548
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int * TDatabase_vmt_02c(int *param_1,char param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int *extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  char extraout_DL;
  char cVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe4;
  undefined4 in_stack_ffffffe8;
  
  cVar3 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_00403560((int)param_1,param_2,param_3,in_stack_ffffffe4,in_stack_ffffffe8);
    param_3 = extraout_ECX;
    cVar3 = extraout_DL;
  }
  TComponent_vmt_02c(param_1,'\0',param_3);
  if (param_1[0x11] == 0) {
    uVar1 = FUN_00403398(param_3,(int)&PTR_TPersistent_vmt_000_0047d4b0);
    if ((char)uVar1 == '\0') {
      iVar2 = FUN_0047e844();
      param_1[0x11] = iVar2;
    }
    else {
      param_1[0x11] = (int)param_3;
    }
  }
  TDatabase_set_SessionName(param_1,*(uint **)(param_1[0x11] + 0x48));
  FUN_0047f5a0(param_1[0x11],param_1);
  iVar2 = FUN_004031f0((int *)&PTR_TList_vmt_000_0041038c,'\x01',extraout_ECX_00);
  param_1[9] = iVar2;
  iVar2 = FUN_004031f0((int *)&PTR_TPersistent_vmt_000_004108b8,'\x01',extraout_ECX_01);
  param_1[0x12] = iVar2;
  *(int **)(iVar2 + 0x28) = param_1;
  *(code **)(iVar2 + 0x24) = FUN_00482238;
  *(undefined1 *)((int)param_1 + 0x29) = 1;
  *(undefined1 *)((int)param_1 + 0x2a) = 1;
  param_1[0x10] = *(int *)(param_1[0x11] + 0x30);
  *(undefined1 *)(param_1 + 10) = 1;
  if (cVar3 != '\0') {
    FUN_004035b8(param_1);
    *in_FS_OFFSET = in_stack_ffffffe4;
  }
  return param_1;
}


