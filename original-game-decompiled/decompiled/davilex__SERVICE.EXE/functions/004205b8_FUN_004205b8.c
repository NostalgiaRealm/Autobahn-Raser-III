
/* ==== FUN_004205b8 @ 004205b8 ==== 
 * signature: HPALETTE __register FUN_004205b8(HBITMAP param_1, HPALETTE param_2, HPALETTE param_3, int param_4, int param_5)
 * body: 004205b8-004208dc;004208e4-00420b26;00420b2e-00420b50;00420bda-00420be5
 */

HPALETTE FUN_004205b8(HBITMAP param_1,HPALETTE param_2,HPALETTE param_3,int param_4,int param_5)

{
  int iVar1;
  HDC pHVar2;
  HBITMAP pHVar3;
  UINT UVar4;
  HGDIOBJ pvVar5;
  HBRUSH hbr;
  COLORREF CVar6;
  uint uVar7;
  HPALETTE pHVar8;
  DWORD *pDVar9;
  LPBITMAPINFO ptVar10;
  undefined4 *in_FS_OFFSET;
  byte bVar11;
  undefined4 uVar12;
  RECT local_9c;
  undefined1 local_8c [4];
  int local_88;
  int local_84;
  int local_78;
  int local_74;
  HPALETTE local_38;
  RGBQUAD local_34;
  undefined4 local_30;
  LPVOID local_2c;
  LPBITMAPINFO local_28;
  HDC local_24;
  HDC local_20;
  HDC local_1c;
  HGDIOBJ local_18;
  HPALETTE local_14;
  HPALETTE local_10;
  HPALETTE local_c;
  HBITMAP local_8;
  
  bVar11 = 0;
  local_14 = (HPALETTE)0x0;
  if (((*(int *)(param_5 + 0x18) == 0) ||
      ((*(int *)(param_5 + 0x1c) != 0 && (*(int *)(param_5 + 0x20) != 0)))) &&
     ((*(int *)(param_5 + 0x18) != 0 ||
      ((*(int *)(param_5 + 4) != 0 && (*(int *)(param_5 + 8) != 0)))))) {
    local_10 = param_3;
    local_c = param_2;
    local_8 = param_1;
    FUN_0042017c((int)param_1);
    local_74 = 0;
    if (local_8 != (HBITMAP)0x0) {
      iVar1 = GetObjectA(local_8,0x54,local_8c);
      if (iVar1 < 0x18) {
        FUN_0041cdb0();
      }
    }
    pHVar2 = GetDC((HWND)0x0);
    local_1c = (HDC)FUN_0041cf84((int)pHVar2);
    pHVar2 = CreateCompatibleDC(local_1c);
    local_20 = (HDC)FUN_0041cf84((int)pHVar2);
    *in_FS_OFFSET = &stack0xffffff4c;
    if (*(uint *)(param_5 + 0x18) < 0x28) {
      if ((*(ushort *)(param_5 + 0x10) | *(ushort *)(param_5 + 0x12)) == 1) {
        pHVar3 = CreateBitmap(*(int *)(param_5 + 4),*(int *)(param_5 + 8),1,1,(void *)0x0);
        local_14 = (HPALETTE)FUN_0041cf84((int)pHVar3);
      }
      else {
        pHVar3 = CreateCompatibleBitmap(local_1c,*(int *)(param_5 + 4),*(int *)(param_5 + 8));
        local_14 = (HPALETTE)FUN_0041cf84((int)pHVar3);
      }
      FUN_0041cf84((int)local_14);
      pvVar5 = SelectObject(local_20,local_14);
      local_18 = (HGDIOBJ)FUN_0041cf84((int)pvVar5);
      *in_FS_OFFSET = &stack0xffffff40;
      *in_FS_OFFSET = &stack0xffffff34;
      local_38 = (HPALETTE)0x0;
      pHVar8 = (HPALETTE)0x0;
      if (local_10 != (HPALETTE)0x0) {
        local_38 = SelectPalette(local_20,local_10,0);
        RealizePalette(local_20);
      }
      uVar12 = *in_FS_OFFSET;
      *in_FS_OFFSET = &stack0xffffff28;
      if (param_4 == 0) {
        PatBlt(local_20,0,0,*(int *)(param_5 + 4),*(int *)(param_5 + 8),0xff0062);
      }
      else {
        hbr = (HBRUSH)FUN_0041bed0(*(int *)(param_4 + 0x14));
        FUN_00411228(0,0,*(undefined4 *)(param_5 + 4),&local_9c.left,*(undefined4 *)(param_5 + 8));
        FillRect(local_20,&local_9c,hbr);
        CVar6 = FUN_0041b218(*(uint *)(*(int *)(param_4 + 0xc) + 0x14));
        SetTextColor(local_20,CVar6);
        uVar7 = TBrush_get_Color(*(int *)(param_4 + 0x14));
        CVar6 = FUN_0041b218(uVar7);
        SetBkColor(local_20,CVar6);
        if ((*(short *)(param_5 + 0x26) == 1) && (*(int *)(param_5 + 0x14) != 0)) {
          local_34 = (RGBQUAD)FUN_0041b218(*(uint *)(*(int *)(param_4 + 0xc) + 0x14));
          uVar7 = TBrush_get_Color(*(int *)(param_4 + 0x14));
          local_30 = FUN_0041b218(uVar7);
          SetDIBColorTable(local_20,0,2,&local_34);
        }
      }
      if (local_8 != (HBITMAP)0x0) {
        pHVar2 = CreateCompatibleDC(local_1c);
        local_24 = (HDC)FUN_0041cf84((int)pHVar2);
        uVar12 = *in_FS_OFFSET;
        *in_FS_OFFSET = &stack0xffffff1c;
        pvVar5 = SelectObject(local_24,local_8);
        pvVar5 = (HGDIOBJ)FUN_0041cf84((int)pvVar5);
        if (local_c != (HPALETTE)0x0) {
          pHVar8 = SelectPalette(local_24,local_c,0);
          RealizePalette(local_24);
        }
        if (param_4 != 0) {
          CVar6 = FUN_0041b218(*(uint *)(*(int *)(param_4 + 0xc) + 0x14));
          SetTextColor(local_24,CVar6);
          uVar7 = TBrush_get_Color(*(int *)(param_4 + 0x14));
          CVar6 = FUN_0041b218(uVar7);
          SetBkColor(local_24,CVar6);
        }
        BitBlt(local_20,0,0,*(int *)(param_5 + 4),*(int *)(param_5 + 8),local_24,0,0,0xcc0020);
        if (local_c != (HPALETTE)0x0) {
          SelectPalette(local_24,pHVar8,-1);
        }
        pvVar5 = SelectObject(local_24,pvVar5);
        FUN_0041cf84((int)pvVar5);
        *in_FS_OFFSET = uVar12;
        pHVar8 = (HPALETTE)DeleteDC(local_24);
        return pHVar8;
      }
      pHVar8 = (HPALETTE)0x0;
      *in_FS_OFFSET = uVar12;
      if (local_10 != (HPALETTE)0x0) {
        pHVar8 = SelectPalette(local_20,local_38,-1);
      }
      return pHVar8;
    }
    local_28 = (LPBITMAPINFO)FUN_00402804(0x42c);
    uVar12 = *in_FS_OFFSET;
    *in_FS_OFFSET = &stack0xffffff40;
    *(undefined4 *)(param_5 + 0x18) = 0x28;
    *(undefined2 *)(param_5 + 0x24) = 1;
    pDVar9 = (DWORD *)(param_5 + 0x18);
    ptVar10 = local_28;
    for (iVar1 = 10; iVar1 != 0; iVar1 = iVar1 + -1) {
      (ptVar10->bmiHeader).biSize = *pDVar9;
      pDVar9 = pDVar9 + (uint)bVar11 * -2 + 1;
      ptVar10 = (LPBITMAPINFO)((int)ptVar10 + (uint)bVar11 * -8 + 4);
    }
    *(undefined4 *)(param_5 + 4) = *(undefined4 *)(param_5 + 0x1c);
    *(undefined4 *)(param_5 + 8) = *(undefined4 *)(param_5 + 0x20);
    if (*(ushort *)(param_5 + 0x26) < 9) {
      if ((*(short *)(param_5 + 0x26) == 1) && (local_78 == 0)) {
        local_28->bmiColors[0].rgbBlue = '\0';
        local_28->bmiColors[0].rgbGreen = '\0';
        local_28->bmiColors[0].rgbRed = '\0';
        local_28->bmiColors[0].rgbReserved = '\0';
        local_28[1].bmiHeader.biSize = 0xffffff;
      }
      else if (local_10 == (HPALETTE)0x0) {
        if (local_8 != (HBITMAP)0x0) {
          local_18 = SelectObject(local_20,local_8);
          if ((local_74 == 0) || (local_78 == 0)) {
            uVar7 = (int)*(uint *)(param_5 + 0x20) >> 0x1f;
            GetDIBits(local_20,local_8,0,(*(uint *)(param_5 + 0x20) ^ uVar7) - uVar7,(LPVOID)0x0,
                      local_28,0);
          }
          else {
            UVar4 = GetDIBColorTable(local_20,0,0x100,local_28->bmiColors);
            *(UINT *)(param_5 + 0x38) = UVar4;
          }
          SelectObject(local_20,local_18);
        }
      }
      else {
        FUN_0041d718(local_10,(LPPALETTEENTRY)local_28->bmiColors,0xff);
      }
    }
    else if (((*(short *)(param_5 + 0x26) == 0x10) || (*(short *)(param_5 + 0x26) == 0x20)) &&
            ((*(byte *)(param_5 + 0x28) & 3) != 0)) {
      FUN_0042056c(param_5);
      FUN_00402a98((undefined4 *)(param_5 + 0x40),local_28->bmiColors,0xc);
    }
    pHVar3 = CreateDIBSection(local_1c,local_28,0,&local_2c,(HANDLE)0x0,0);
    local_14 = (HPALETTE)FUN_0041cf84((int)pHVar3);
    if (local_2c == (LPVOID)0x0) {
      FUN_0041cedc();
    }
    if ((((local_8 == (HBITMAP)0x0) || (*(int *)(param_5 + 0x1c) != local_88)) ||
        (*(int *)(param_5 + 0x20) != local_84)) || (*(ushort *)(param_5 + 0x26) < 9)) {
      *in_FS_OFFSET = uVar12;
      pHVar8 = (HPALETTE)FUN_0040281c((int)local_28);
      return pHVar8;
    }
    uVar7 = (int)*(uint *)(param_5 + 0x20) >> 0x1f;
    GetDIBits(local_20,local_8,0,(*(uint *)(param_5 + 0x20) ^ uVar7) - uVar7,local_2c,local_28,0);
    FUN_004039ac();
    FUN_004039ac();
  }
  return local_14;
}


