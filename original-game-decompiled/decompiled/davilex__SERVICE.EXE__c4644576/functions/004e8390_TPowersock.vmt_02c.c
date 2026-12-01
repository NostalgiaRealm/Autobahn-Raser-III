
/* ==== TPowersock.vmt_02c @ 004e8390 ==== 
 * signature: int * __register TPowersock.vmt_02c(int * param_1, char param_2, int * param_3)
 * body: 004e8390-004e8466
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int * TPowersock_vmt_02c(int *param_1,char param_2,int *param_3)

{
  HWND pHVar1;
  int iVar2;
  int *piVar3;
  int *extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  char extraout_DL;
  char cVar4;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe4;
  undefined4 in_stack_ffffffe8;
  
  cVar4 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_004034fc((int)param_1,param_2,param_3,in_stack_ffffffe4,in_stack_ffffffe8);
    param_3 = extraout_ECX;
    cVar4 = extraout_DL;
  }
  FUN_004ea0a0((int)param_1,8,(undefined4 *)"Create");
  TComponent_vmt_02c(param_1,'\0',param_3);
  pHVar1 = FUN_004ea758((int)param_1);
  param_1[0x40a3] = (int)pHVar1;
  FUN_00403ed8(param_1 + 0x4027);
  iVar2 = FUN_004027dc(0x400);
  param_1[0x409c] = iVar2;
  piVar3 = TThreadTimer_vmt_02c((int *)&PTR_TPersistent_vmt_000_004e8040,'\x01',param_1);
  param_1[0x4029] = (int)piVar3;
  TThreadTimer_set_Enabled((int)piVar3,'\0');
  TThreadTimer_set_OnTimer(param_1[0x4029],extraout_EDX,extraout_ECX_00,FUN_004e98e8,param_1);
  param_1[0x4024] = 0;
  iVar2 = FUN_0040318c((int *)&PTR_TPersistent_vmt_000_00410ec4,'\x01',extraout_ECX_01);
  param_1[0x4020] = iVar2;
  *(undefined1 *)(param_1 + 0x4022) = 0;
  *(undefined1 *)((int)param_1 + 0x10089) = 0;
  *(undefined1 *)(param_1 + 0x40a4) = 0;
  FUN_004e99bc((int)param_1);
  if (cVar4 != '\0') {
    FUN_00403554(param_1);
    *in_FS_OFFSET = in_stack_ffffffe4;
  }
  return param_1;
}


