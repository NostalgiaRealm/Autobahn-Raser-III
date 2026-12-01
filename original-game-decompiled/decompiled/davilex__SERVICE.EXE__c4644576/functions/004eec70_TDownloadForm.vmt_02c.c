
/* ==== TDownloadForm.vmt_02c @ 004eec70 ==== 
 * signature: undefined TDownloadForm.vmt_02c(void)
 * body: 004eec70-004eed37
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int * TDownloadForm_vmt_02c(int *param_1,char param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 extraout_ECX;
  char extraout_DL;
  char cVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe0;
  undefined4 in_stack_ffffffe4;
  
  cVar3 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_004034fc((int)param_1,param_2,param_3,in_stack_ffffffe0,in_stack_ffffffe4);
    param_3 = extraout_ECX;
    cVar3 = extraout_DL;
  }
  TCustomForm_vmt_02c(param_1,'\0',param_3);
  if ((*(byte *)(param_1 + 8) & 0x10) == 0) {
    piVar2 = TNMHTTP_vmt_02c((int *)&PTR_TPersistent_vmt_000_004eb834,'\x01',param_1);
    param_1[0xb7] = (int)piVar2;
    iVar1 = param_1[0xb7];
    *(int **)(iVar1 + 0x100bc) = param_1;
    *(undefined4 *)(iVar1 + 0x100b8) = *(undefined4 *)(*param_1 + 0xe0);
    iVar1 = param_1[0xb7];
    *(int **)(iVar1 + 0x102cc) = param_1;
    *(undefined4 *)(iVar1 + 0x102c8) = *(undefined4 *)(*param_1 + 0xe4);
    iVar1 = param_1[0xb7];
    *(int **)(iVar1 + 0x102d4) = param_1;
    *(undefined4 *)(iVar1 + 0x102d0) = *(undefined4 *)(*param_1 + 0xe8);
  }
  if (cVar3 != '\0') {
    FUN_00403554(param_1);
    *in_FS_OFFSET = in_stack_ffffffe0;
  }
  return param_1;
}


