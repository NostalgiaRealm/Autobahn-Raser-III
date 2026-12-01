
/* ==== TBitmapCanvas.vmt_014 @ 00420300 ==== 
 * signature: undefined __register TBitmapCanvas.vmt_014(int * param_1)
 * body: 00420300-004203de;004203e6-004203ea
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TBitmapCanvas_vmt_014(int *param_1)

{
  HDC hdc;
  HGDIOBJ pvVar1;
  HPALETTE pHVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  
  if (param_1[0x15] != 0) {
    puStack_14 = (undefined1 *)0x42031e;
    FUN_0041c648((int)param_1);
    pcStack_18 = thunk_FUN_004038d4;
    uStack_1c = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_1c;
    puStack_14 = &stack0xfffffffc;
    FUN_00421548(param_1[0x15]);
    FUN_0042017c(*(int *)(*(int *)(param_1[0x15] + 0x18) + 8));
    FUN_00421698(param_1[0x15]);
    hdc = CreateCompatibleDC((HDC)0x0);
    pvVar1 = *(HGDIOBJ *)(*(int *)(param_1[0x15] + 0x18) + 8);
    if (pvVar1 == (HGDIOBJ)0x0) {
      param_1[0x16] = 0;
    }
    else {
      pvVar1 = SelectObject(hdc,pvVar1);
      param_1[0x16] = (int)pvVar1;
    }
    pHVar2 = *(HPALETTE *)(*(int *)(param_1[0x15] + 0x18) + 0x10);
    if (pHVar2 == (HPALETTE)0x0) {
      param_1[0x17] = 0;
    }
    else {
      pHVar2 = SelectPalette(hdc,pHVar2,-1);
      param_1[0x17] = (int)pHVar2;
      RealizePalette(hdc);
    }
    FUN_0041cb04(param_1,(int)hdc);
    FUN_00412324(DAT_0050763c,(int)param_1);
    *in_FS_OFFSET = uStack_1c;
    puStack_14 = (undefined1 *)0x4203e6;
    pcStack_18 = (code *)0x4203de;
    FUN_0041c97c((int)param_1);
    return;
  }
  return;
}


