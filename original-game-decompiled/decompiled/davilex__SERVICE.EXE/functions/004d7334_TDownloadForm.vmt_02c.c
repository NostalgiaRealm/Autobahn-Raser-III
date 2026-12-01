
/* ==== TDownloadForm.vmt_02c @ 004d7334 ==== 
 * signature: undefined TDownloadForm.vmt_02c(void)
 * body: 004d7334-004d73ea
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int * TDownloadForm_vmt_02c(int *param_1,char param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  char extraout_DL;
  char cVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe0;
  undefined4 in_stack_ffffffe4;
  
  cVar4 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_00403560((int)param_1,param_2,param_3,in_stack_ffffffe0,in_stack_ffffffe4);
    param_3 = extraout_ECX;
    cVar4 = extraout_DL;
  }
  TCustomForm_vmt_02c(param_1,'\0',param_3);
  if ((*(byte *)(param_1 + 8) & 0x10) == 0) {
    piVar3 = TOleControl_vmt_02c((int *)&PTR_TWinControl_vmt_000_004d6b3c,'\x01',param_1);
    param_1[0xb6] = (int)piVar3;
    piVar3 = TTimer_vmt_02c((int *)&PTR_TPersistent_vmt_000_0044fa48,'\x01',param_1);
    param_1[0xb4] = (int)piVar3;
    iVar1 = param_1[0xb6];
    *(int **)(iVar1 + 0x294) = param_1;
    uVar2 = *(undefined4 *)(*param_1 + 0xd4);
    *(undefined4 *)(iVar1 + 0x290) = uVar2;
    TTimer_set_OnTimer(param_1[0xb4],uVar2,extraout_ECX_00,FUN_004d7460,param_1);
  }
  if (cVar4 != '\0') {
    FUN_004035b8(param_1);
    *in_FS_OFFSET = in_stack_ffffffe0;
  }
  return param_1;
}


