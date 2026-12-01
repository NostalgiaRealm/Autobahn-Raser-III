
/* ==== TVarBytesField.vmt_08c @ 0046d858 ==== 
 * signature: undefined TVarBytesField.vmt_08c(void)
 * body: 0046d858-0046d8c0;0046d8c8-0046d8d6
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TVarBytesField_vmt_08c(int *param_1,undefined2 *param_2)

{
  bool bVar1;
  LONG LVar2;
  int iVar3;
  void *pvVar4;
  LONG extraout_ECX;
  void *extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  
  puStack_14 = (undefined1 *)0x46d86b;
  bVar1 = FUN_0040597c((int)param_2);
  if (bVar1) {
    puStack_14 = (undefined1 *)0x46d87c;
    LVar2 = FUN_00405910((int)param_2,1,extraout_ECX);
    puStack_14 = (undefined1 *)0x46d886;
    iVar3 = (**(code **)(*param_1 + 0x68))();
    if (LVar2 + 1 == iVar3) {
      puStack_14 = (undefined1 *)0x46d892;
      pvVar4 = FUN_00405938((int)param_2,extraout_EDX,extraout_ECX_00);
      pcStack_18 = thunk_FUN_0040391c;
      uStack_1c = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_1c;
      puStack_14 = &stack0xfffffffc;
      FUN_0046af34((int)param_1,pvVar4,CONCAT31((int3)((uint)extraout_ECX_01 >> 8),1));
      *in_FS_OFFSET = uStack_1c;
      puStack_14 = (undefined1 *)0x46d8d2;
      pcStack_18 = (code *)0x46d8c0;
      FUN_0040595c((int)param_2);
      return;
    }
  }
  puStack_14 = (undefined1 *)0x46d8d2;
  TField_vmt_08c(param_1,param_2);
  return;
}


