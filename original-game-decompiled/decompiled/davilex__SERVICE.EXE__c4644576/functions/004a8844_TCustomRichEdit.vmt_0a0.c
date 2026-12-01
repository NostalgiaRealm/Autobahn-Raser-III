
/* ==== TCustomRichEdit.vmt_0a0 @ 004a8844 ==== 
 * signature: undefined TCustomRichEdit.vmt_0a0(void)
 * body: 004a8844-004a88f9
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomRichEdit_vmt_0a0(int *param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  undefined1 uStack_a;
  undefined1 uStack_9;
  int *piStack_8;
  
  pcStack_10 = (code *)0x4a8855;
  piStack_8 = param_1;
  uVar1 = FUN_0042a32c(param_1);
  *(undefined1 *)((int)piStack_8 + 0x241) = uVar1;
  pcStack_10 = (code *)0x4a886a;
  iVar2 = FUN_0040318c((int *)&PTR_TMemoryStream_vmt_000_00411170,'\x01',extraout_ECX);
  piStack_8[0x8d] = iVar2;
  pcStack_10 = (code *)0x4a887b;
  uVar3 = FUN_004a8c0c((int)piStack_8);
  uStack_9 = (undefined1)uVar3;
  uStack_a = (*(byte *)(piStack_8 + 8) & 0x10) != 0;
  pcStack_10 = (code *)0x4a8896;
  FUN_004a8c18((int)piStack_8,uStack_a);
  pcStack_10 = (code *)0x4a88ac;
  FUN_00414968((int *)piStack_8[0x8d],&uStack_a,1);
  pcStack_14 = thunk_FUN_0040391c;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_10 = (code *)&stack0xfffffffc;
  (**(code **)(*(int *)piStack_8[0x8c] + 0x68))((int *)piStack_8[0x8c],piStack_8[0x8d]);
  FUN_004148ec((int *)piStack_8[0x8d],0);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_004a8901;
  pcStack_14 = (code *)0x4a88f9;
  FUN_004a8c18((int)piStack_8,uStack_9);
  return;
}


