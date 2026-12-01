
/* ==== TCustomRichEdit.vmt_09c @ 0049fed4 ==== 
 * signature: undefined TCustomRichEdit.vmt_09c(void)
 * body: 0049fed4-0049ffdb;0049ffe3-0049fff7
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomRichEdit_vmt_09c(int *param_1)

{
  BYTE BVar1;
  HWND pHVar2;
  undefined4 uVar3;
  undefined4 *in_FS_OFFSET;
  UINT UVar4;
  WPARAM WVar5;
  LPARAM LVar6;
  undefined1 uStack_a;
  undefined1 uStack_9;
  int *piStack_8;
  
  piStack_8 = param_1;
  TCustomEdit_vmt_09c(param_1);
  if ((PTR_DAT_0050aa88[8] != '\0') && (*(short *)(PTR_DAT_0050aa88 + 4) != 0x11)) {
    BVar1 = FUN_00422b94();
    TFont_set_Charset((int *)piStack_8[0x16],BVar1);
  }
  LVar6 = 0x2c0001;
  WVar5 = 0;
  UVar4 = 0x445;
  pHVar2 = (HWND)FUN_0043726c(piStack_8);
  SendMessageA(pHVar2,UVar4,WVar5,LVar6);
  LVar6 = FUN_0041b218(piStack_8[0x19]);
  WVar5 = 0;
  UVar4 = 0x443;
  pHVar2 = (HWND)FUN_0043726c(piStack_8);
  SendMessageA(pHVar2,UVar4,WVar5,LVar6);
  if (piStack_8[0x8c] != 0) {
    uVar3 = TRichEdit_get_PlainText((int)piStack_8);
    uStack_9 = (undefined1)uVar3;
    FUN_00414568((int *)piStack_8[0x8c],&uStack_a,1);
    TRichEdit_set_PlainText((int)piStack_8,uStack_a);
    uVar3 = *in_FS_OFFSET;
    *in_FS_OFFSET = &stack0xffffffe8;
    (**(code **)(*(int *)piStack_8[0x8b] + 0x5c))((int *)piStack_8[0x8b],piStack_8[0x8c]);
    FUN_00403220((int *)piStack_8[0x8c]);
    piStack_8[0x8c] = 0;
    *in_FS_OFFSET = uVar3;
    TRichEdit_set_PlainText((int)piStack_8,uStack_9);
    return;
  }
  FUN_0042924c(piStack_8,*(byte *)((int)piStack_8 + 0x23d));
  return;
}


