
/* ==== TCustomRichEdit.vmt_0d4 @ 004a01cc ==== 
 * signature: undefined __register TCustomRichEdit.vmt_0d4(int * param_1, char * param_2, int param_3)
 * body: 004a01cc-004a022e
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomRichEdit_vmt_0d4(int *param_1,char *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined *local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_8 = (undefined *)0x0;
  pcStack_1c = thunk_FUN_004038d4;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  (**(code **)(*param_1 + 0xc4))(param_1,&local_8);
  iVar1 = FUN_004040ac((int)local_8);
  iVar2 = FUN_004040ac((int)local_8);
  if (param_3 < iVar2) {
    iVar1 = param_3;
  }
  FUN_00409c18(param_2,local_8,iVar1);
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_004a0236;
  pcStack_1c = (code *)0x4a022e;
  FUN_00403e30((int *)&local_8);
  return;
}


