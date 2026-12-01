
/* ==== TCustomRichEdit.vmt_0a4 @ 0049fff8 ==== 
 * signature: undefined TCustomRichEdit.vmt_0a4(void)
 * body: 0049fff8-004a00ad
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomRichEdit_vmt_0a4(int *param_1)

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
  
  pcStack_10 = (code *)0x4a0009;
  piStack_8 = param_1;
  uVar1 = FUN_00429214(param_1);
  *(undefined1 *)((int)piStack_8 + 0x23d) = uVar1;
  pcStack_10 = (code *)0x4a001e;
  iVar2 = FUN_004031f0((int *)&PTR_TMemoryStream_vmt_000_00410b60,'\x01',extraout_ECX);
  piStack_8[0x8c] = iVar2;
  pcStack_10 = (code *)0x4a002f;
  uVar3 = TRichEdit_get_PlainText((int)piStack_8);
  uStack_9 = (undefined1)uVar3;
  uStack_a = (*(byte *)(piStack_8 + 8) & 0x10) != 0;
  pcStack_10 = (code *)0x4a004a;
  TRichEdit_set_PlainText((int)piStack_8,uStack_a);
  pcStack_10 = (code *)0x4a0060;
  FUN_004145e4((int *)piStack_8[0x8c],&uStack_a,1);
  pcStack_14 = thunk_FUN_004038d4;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_10 = (code *)&stack0xfffffffc;
  (**(code **)(*(int *)piStack_8[0x8b] + 0x68))((int *)piStack_8[0x8b],piStack_8[0x8c]);
  FUN_00414524((int *)piStack_8[0x8c],0);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_004a00b5;
  pcStack_14 = (code *)0x4a00ad;
  TRichEdit_set_PlainText((int)piStack_8,uStack_9);
  return;
}


