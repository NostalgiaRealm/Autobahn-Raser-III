
/* ==== TCustomRichEdit.vmt_098 @ 004a8718 ==== 
 * signature: undefined __register TCustomRichEdit.vmt_098(int * param_1)
 * body: 004a8718-004a882a;004a8832-004a8840
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomRichEdit_vmt_098(int *param_1)

{
  byte bVar1;
  BYTE BVar2;
  HWND pHVar3;
  undefined4 uVar4;
  undefined4 *in_FS_OFFSET;
  UINT UVar5;
  WPARAM WVar6;
  LPARAM LVar7;
  undefined1 local_a;
  undefined1 local_9;
  int *local_8;
  
  local_8 = param_1;
  bVar1 = FUN_0042a32c(param_1);
  TCustomEdit_vmt_098(local_8);
  if ((PTR_DAT_00524718[8] != '\0') && (*(short *)(PTR_DAT_00524718 + 4) != 0x11)) {
    BVar2 = FUN_00422d74();
    TFont_set_Charset((int *)local_8[0x16],BVar2);
  }
  LVar7 = 0x2c0001;
  WVar6 = 0;
  UVar5 = 0x445;
  pHVar3 = (HWND)FUN_004386b4(local_8);
  SendMessageA(pHVar3,UVar5,WVar6,LVar7);
  LVar7 = FUN_0041b884(local_8[0x18]);
  WVar6 = 0;
  UVar5 = 0x443;
  pHVar3 = (HWND)FUN_004386b4(local_8);
  SendMessageA(pHVar3,UVar5,WVar6,LVar7);
  if (local_8[0x8d] != 0) {
    uVar4 = FUN_004a8c0c((int)local_8);
    local_9 = (undefined1)uVar4;
    FUN_00414930((int *)local_8[0x8d],&local_a,1);
    FUN_004a8c18((int)local_8,local_a);
    uVar4 = *in_FS_OFFSET;
    *in_FS_OFFSET = &stack0xffffffe8;
    (**(code **)(*(int *)local_8[0x8c] + 0x5c))((int *)local_8[0x8c],local_8[0x8d]);
    FUN_004031bc((int *)local_8[0x8d]);
    local_8[0x8d] = 0;
    *in_FS_OFFSET = uVar4;
    FUN_004a8c18((int)local_8,local_9);
    return;
  }
  FUN_0042a364(local_8,bVar1);
  return;
}


