
/* ==== TDatabase.vmt_02c @ 00489c00 ==== 
 * signature: int * __register TDatabase.vmt_02c(int * param_1, char param_2, int * param_3)
 * body: 00489c00-00489ca5
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int * TDatabase_vmt_02c(int *param_1,char param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int *extraout_ECX;
  undefined4 extraout_ECX_00;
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
  TCustomConnection_vmt_02c(param_1,'\0',param_3);
  if (param_1[0x1e] == 0) {
    uVar1 = FUN_00403334(param_3,(int)&PTR_TPersistent_vmt_000_00484ee0);
    if ((char)uVar1 == '\0') {
      iVar2 = FUN_00486578();
      param_1[0x1e] = iVar2;
    }
    else {
      param_1[0x1e] = (int)param_3;
    }
  }
  TDatabase_set_SessionName(param_1,*(uint **)(param_1[0x1e] + 0x48));
  FUN_00487afc(param_1[0x1e],(int)param_1);
  iVar2 = FUN_0040318c((int *)&PTR_TPersistent_vmt_000_00410ec4,'\x01',extraout_ECX_00);
  param_1[0x1f] = iVar2;
  *(int **)(iVar2 + 0x2c) = param_1;
  *(code **)(iVar2 + 0x28) = FUN_0048ae48;
  *(undefined1 *)(param_1 + 0xc) = 1;
  *(undefined1 *)((int)param_1 + 0x61) = 1;
  param_1[0x1d] = *(int *)(param_1[0x1e] + 0x30);
  *(undefined1 *)(param_1 + 0x18) = 1;
  if (cVar3 != '\0') {
    FUN_00403554(param_1);
    *in_FS_OFFSET = in_stack_ffffffe4;
  }
  return param_1;
}


