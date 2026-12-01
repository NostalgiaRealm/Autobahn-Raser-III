
/* ==== TCustomRichEdit.vmt_0d0 @ 004a8a5c ==== 
 * signature: undefined __register TCustomRichEdit.vmt_0d0(int * param_1, char * param_2, int param_3)
 * body: 004a8a5c-004a8abe
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomRichEdit_vmt_0d0(int *param_1,char *param_2,int param_3)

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
  pcStack_1c = thunk_FUN_0040391c;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  (**(code **)(*param_1 + 0xc0))(param_1,&local_8);
  iVar1 = FUN_00404174((int)local_8);
  iVar2 = FUN_00404174((int)local_8);
  if (param_3 < iVar2) {
    iVar1 = param_3;
  }
  FUN_0040a0fc(param_2,local_8,iVar1);
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_004a8ac6;
  pcStack_1c = (code *)0x4a8abe;
  FUN_00403ed8((int *)&local_8);
  return;
}


