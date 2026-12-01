
/* ==== FUN_004219a8 @ 004219a8 ==== 
 * signature: undefined __register FUN_004219a8(undefined4 param_1, int * param_2, int param_3)
 * body: 004219a8-00421c7e;00421cb2-00421d11;00421d2a-00421d42
 */

void FUN_004219a8(undefined4 param_1,int *param_2,int param_3)

{
  WORD WVar1;
  uint uVar2;
  BITMAPINFO *pBVar3;
  DWORD DVar4;
  HDC pHVar5;
  HBITMAP h;
  HGDIOBJ ho;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uStack_b4;
  code *pcStack_b0;
  undefined1 *puStack_ac;
  ushort local_44;
  ushort local_42;
  WORD local_40;
  WORD local_3e;
  BITMAPINFO *local_3c;
  HPALETTE local_38;
  HPALETTE local_34;
  HGDIOBJ local_30;
  HBITMAP local_2c;
  byte local_25;
  DWORD local_24;
  undefined4 *local_20;
  BITMAPINFO *local_1c;
  void *local_18;
  HDC local_14;
  HDC local_10;
  int *local_c;
  undefined4 local_8;
  
  local_34 = (HPALETTE)0x0;
  puStack_ac = (undefined1 *)0x4219d1;
  local_c = param_2;
  local_8 = param_1;
  (**(code **)(*param_2 + 4))(param_2,&local_24,4);
  local_25 = local_24 == 0xc;
  if ((bool)local_25) {
    local_24 = 0x28;
  }
  puStack_ac = (undefined1 *)0x4219f6;
  local_3c = (BITMAPINFO *)FUN_00402804(local_24 + 0x40c);
  pcStack_b0 = thunk_FUN_004038d4;
  uStack_b4 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_b4;
  local_1c = local_3c;
  if (local_25 == 0) {
    puStack_ac = &stack0xfffffffc;
    (**(code **)(*local_c + 4))(local_c,&(local_3c->bmiHeader).biWidth,local_24 - 4);
    iVar7 = -local_24;
  }
  else {
    puStack_ac = &stack0xfffffffc;
    (**(code **)(*local_c + 4))(local_c,&local_44,8);
    pBVar3 = local_3c;
    FUN_00402ea0((undefined4 *)local_3c,0x28,0);
    (pBVar3->bmiHeader).biWidth = (uint)local_44;
    (pBVar3->bmiHeader).biHeight = (uint)local_42;
    (pBVar3->bmiHeader).biPlanes = local_40;
    (pBVar3->bmiHeader).biBitCount = local_3e;
    iVar7 = -0xc;
  }
  pBVar3 = local_3c;
  iVar7 = param_3 + iVar7;
  (local_3c->bmiHeader).biSize = local_24;
  local_20 = (undefined4 *)
             ((int)&(((BITMAPINFO *)(local_1c->bmiColors + -10))->bmiHeader).biSize + local_24);
  if ((local_3c->bmiHeader).biPlanes != 1) {
    FUN_0041cdb0();
  }
  if ((local_24 == 0x28) &&
     (((WVar1 = (pBVar3->bmiHeader).biBitCount, WVar1 == 0x10 || (WVar1 == 0x20)) &&
      ((pBVar3->bmiHeader).biCompression == 3)))) {
    FUN_00414568(local_c,local_20,0xc);
    local_20 = local_20 + 3;
    iVar7 = iVar7 + -0xc;
  }
  if ((pBVar3->bmiHeader).biClrUsed == 0) {
    DVar4 = FUN_0041d0f4((pBVar3->bmiHeader).biBitCount);
    (pBVar3->bmiHeader).biClrUsed = DVar4;
  }
  uVar8 = (uint)local_25;
  FUN_00414568(local_c,local_20,(pBVar3->bmiHeader).biClrUsed * (uint)(byte)(&DAT_00507640)[uVar8]);
  uVar8 = iVar7 - (pBVar3->bmiHeader).biClrUsed * (uint)(byte)(&DAT_00507640)[uVar8];
  if ((pBVar3->bmiHeader).biSizeImage == 0) {
    iVar7 = FUN_0041d114((pBVar3->bmiHeader).biWidth,(uint)(pBVar3->bmiHeader).biBitCount,0x20);
    uVar2 = (pBVar3->bmiHeader).biHeight;
    uVar6 = (int)uVar2 >> 0x1f;
    (pBVar3->bmiHeader).biSizeImage = iVar7 * ((uVar2 ^ uVar6) - uVar6);
  }
  uVar2 = (pBVar3->bmiHeader).biSizeImage;
  if (uVar2 < uVar8) {
    uVar8 = uVar2;
  }
  if (local_25 != 0) {
    FUN_0041d3bc((int)local_20);
  }
  pHVar5 = GetDC((HWND)0x0);
  local_10 = (HDC)FUN_0041cf84((int)pHVar5);
  uVar9 = *in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xffffff40;
  DVar4 = (local_3c->bmiHeader).biCompression;
  if (((DVar4 != 1) && (DVar4 != 2)) && (DAT_005073fc == '\0')) {
    local_2c = CreateDIBSection(local_10,local_1c,0,&local_18,(HANDLE)0x0,0);
    if ((local_2c == (HBITMAP)0x0) || (local_18 == (void *)0x0)) {
      DVar4 = GetLastError();
      if (DVar4 == 0) {
        FUN_0041cdb0();
      }
      else {
        FUN_0040dbb8();
      }
    }
    uVar10 = *in_FS_OFFSET;
    *in_FS_OFFSET = &stack0xffffff34;
    FUN_00414568(local_c,local_18,uVar8);
    *in_FS_OFFSET = uVar10;
    *in_FS_OFFSET = uVar9;
    ReleaseDC((HWND)0x0,local_10);
    return;
  }
  local_14 = (HDC)0x0;
  local_18 = (void *)FUN_00402804(uVar8);
  *in_FS_OFFSET = &stack0xffffff34;
  FUN_00414568(local_c,local_18,uVar8);
  pHVar5 = CreateCompatibleDC(local_10);
  local_14 = (HDC)FUN_0041cf84((int)pHVar5);
  h = CreateCompatibleBitmap(local_10,1,1);
  local_30 = SelectObject(local_14,h);
  local_38 = (HPALETTE)0x0;
  DVar4 = (local_3c->bmiHeader).biClrUsed;
  if (DVar4 != 0) {
    local_34 = FUN_0041d674((HGDIOBJ)0x0,local_20,DVar4);
    local_38 = SelectPalette(local_14,local_34,0);
    RealizePalette(local_14);
  }
  uVar9 = *in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xffffff28;
  local_2c = CreateDIBitmap(local_14,&local_1c->bmiHeader,4,local_18,local_1c,0);
  if (local_2c == (HBITMAP)0x0) {
    DVar4 = GetLastError();
    if (DVar4 == 0) {
      FUN_0041cdb0();
    }
    else {
      FUN_0040dbb8();
    }
  }
  *in_FS_OFFSET = uVar9;
  if (local_38 != (HPALETTE)0x0) {
    SelectPalette(local_14,local_38,-1);
  }
  ho = SelectObject(local_14,local_30);
  DeleteObject(ho);
  return;
}


