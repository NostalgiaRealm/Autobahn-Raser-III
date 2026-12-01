
/* ==== TMenu.vmt_02c @ 004413e0 ==== 
 * signature: int * __register TMenu.vmt_02c(int * param_1, char param_2, int * param_3)
 * body: 004413e0-0044146a
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int * TMenu_vmt_02c(int *param_1,char param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int *extraout_ECX;
  undefined4 extraout_ECX_00;
  char extraout_DL;
  char cVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffdc;
  undefined4 in_stack_ffffffe0;
  
  cVar3 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_00403560((int)param_1,param_2,param_3,in_stack_ffffffdc,in_stack_ffffffe0);
    param_3 = extraout_ECX;
    cVar3 = extraout_DL;
  }
  piVar1 = TMenuItem_vmt_02c((int *)&PTR_TMenuItem_vmt_000_0043e808,'\x01',param_1);
  param_1[10] = (int)piVar1;
  piVar1[0x1c] = (int)param_1;
  piVar1[0x1b] = *(int *)(*param_1 + 0x38);
  piVar1[0x19] = (int)param_1;
  iVar2 = FUN_004031f0((int *)&DAT_0043c9cc,'\x01',extraout_ECX_00);
  param_1[0xe] = iVar2;
  *(int **)(iVar2 + 0xc) = param_1;
  *(code **)(iVar2 + 8) = FUN_00441b60;
  *(undefined1 *)((int)param_1 + 0x35) = 1;
  TComponent_vmt_02c(param_1,'\0',param_3);
  FUN_00441f50(param_1);
  if (cVar3 != '\0') {
    FUN_004035b8(param_1);
    *in_FS_OFFSET = in_stack_ffffffdc;
  }
  return param_1;
}


