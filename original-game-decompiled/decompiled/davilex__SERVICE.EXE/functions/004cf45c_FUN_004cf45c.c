
/* ==== FUN_004cf45c @ 004cf45c ==== 
 * signature: int __register FUN_004cf45c(int param_1, byte param_2)
 * body: 004cf45c-004cf9b5;004cf9dc-004cf9f1;004cfa13-004cfa1a
 */

int FUN_004cf45c(int param_1,byte param_2)

{
  ulonglong uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  HPALETTE pHVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  undefined4 *puVar9;
  HDC pHVar10;
  undefined4 uVar11;
  HDC pHVar12;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int extraout_ECX_01;
  int iVar13;
  int extraout_ECX_02;
  int extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  undefined4 *in_FS_OFFSET;
  int iVar14;
  int iVar15;
  int iVar16;
  DWORD DVar17;
  COLORREF CVar18;
  undefined4 uStack_70;
  undefined4 uStack_64;
  code *pcStack_60;
  undefined1 *puStack_5c;
  int local_54 [4];
  RECT local_44;
  int *local_34;
  int *local_30;
  HDC local_2c;
  byte local_25;
  int local_24;
  int local_20;
  int *local_1c;
  int *local_18;
  int *local_14;
  int local_10;
  byte local_9;
  int local_8;
  
  local_9 = param_2;
  if ((param_2 == 2) && (*(byte *)(param_1 + 0x20) < 3)) {
    local_9 = 0;
  }
  local_10 = *(int *)(param_1 + 0xc + (uint)local_9 * 4);
  if (local_10 != -1) {
    return local_10;
  }
  puStack_5c = (undefined1 *)0x4cf4a0;
  local_8 = param_1;
  iVar2 = (**(code **)(**(int **)(param_1 + 4) + 0x2c))();
  puStack_5c = (undefined1 *)0x4cf4ad;
  iVar3 = (**(code **)(**(int **)(local_8 + 4) + 0x20))();
  if (iVar2 == 0 && iVar3 == 0) {
    return local_10;
  }
  puStack_5c = (undefined1 *)0x4cf4c0;
  local_20 = (**(code **)(**(int **)(local_8 + 4) + 0x2c))();
  local_20 = local_20 / (int)(uint)*(byte *)(local_8 + 0x20);
  puStack_5c = (undefined1 *)0x4cf4da;
  local_24 = (**(code **)(**(int **)(local_8 + 4) + 0x20))();
  uVar11 = extraout_ECX;
  if (*(int *)(local_8 + 8) == 0) {
    if (DAT_00509c68 == (int *)0x0) {
      puStack_5c = (undefined1 *)0x4cf4fb;
      DAT_00509c68 = FUN_004cef60((int *)&DAT_004ced74,'\x01',extraout_ECX);
    }
    puStack_5c = (undefined1 *)0x4cf510;
    piVar4 = FUN_004ceff0((int)DAT_00509c68,local_20,local_24);
    *(int **)(local_8 + 8) = piVar4;
    uVar11 = extraout_ECX_00;
  }
  puStack_5c = (undefined1 *)0x4cf522;
  local_14 = TBitmap_vmt_00c((int *)&PTR_TPersistent_vmt_000_0041a868,'\x01',uVar11);
  pcStack_60 = thunk_FUN_004038d4;
  uStack_64 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_64;
  puStack_5c = &stack0xfffffffc;
  (**(code **)(*local_14 + 0x40))(local_14,local_20);
  (**(code **)(*local_14 + 0x34))(local_14,local_24);
  uStack_70 = 0x4cf55d;
  FUN_00411228(0,0,local_20,&local_44.left,local_24);
  iVar2 = FUN_00421390(local_14);
  TBrush_set_Color(*(int **)(iVar2 + 0x14),0x8000000f);
  pHVar5 = (HPALETTE)(**(code **)(**(int **)(local_8 + 4) + 0x24))();
  pHVar5 = FUN_00420be8(pHVar5);
  (**(code **)(*local_14 + 0x38))(local_14,pHVar5);
  local_25 = local_9;
  if (*(char *)(local_8 + 0x20) <= (char)local_9) {
    local_25 = 0;
  }
  piVar4 = local_54;
  iVar2 = local_25 + 1;
  piVar7 = piVar4;
  iVar3 = local_24;
  if (SCARRY4((uint)local_25,1)) {
    uStack_70 = 0x4cf5b8;
    piVar4 = (int *)thunk_FUN_00402890((uint)piVar4);
    iVar2 = extraout_ECX_01;
  }
  iVar13 = (int)((longlong)iVar2 * (longlong)local_20);
  if ((longlong)iVar13 != (longlong)iVar2 * (longlong)local_20) {
    uStack_70 = 0x4cf5c3;
    thunk_FUN_00402890((uint)piVar4);
    iVar13 = extraout_ECX_02;
  }
  uVar1 = (longlong)(int)(uint)local_25 * (longlong)local_20;
  if ((longlong)(int)(uint)uVar1 != uVar1) {
    uStack_70 = 0x4cf5d2;
    uVar6 = thunk_FUN_00402890((uint)uVar1);
    uVar1 = (ulonglong)uVar6;
    iVar13 = extraout_ECX_03;
  }
  uStack_70 = 0x4cf5d9;
  FUN_00411228((int)uVar1,0,iVar13,piVar7,iVar3);
  if (local_9 != 0) {
    if (local_9 == 1) {
      local_1c = (int *)0x0;
      local_18 = (int *)0x0;
      uStack_70 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_70;
      local_1c = TBitmap_vmt_00c((int *)&PTR_TPersistent_vmt_000_0041a868,'\x01',extraout_ECX_04);
      local_18 = TBitmap_vmt_00c((int *)&PTR_TPersistent_vmt_000_0041a868,'\x01',extraout_ECX_05);
      (**(code **)(*local_18 + 8))(local_18,*(undefined4 *)(local_8 + 4));
      (**(code **)(*local_18 + 0x68))(local_18,1);
      if (*(byte *)(local_8 + 0x20) < 2) {
        (**(code **)(*local_1c + 8))(local_1c,*(undefined4 *)(local_8 + 4));
        (**(code **)(*local_1c + 0x68))(local_1c,1);
        iVar2 = FUN_00421390(local_1c);
        TBrush_set_Color(*(int **)(iVar2 + 0x14),0);
        (**(code **)(*local_1c + 0x40))(local_1c,local_20);
        uVar11 = FUN_00421444((int)local_1c);
        if ((char)uVar11 != '\0') {
          iVar2 = FUN_00421390(local_1c);
          TFont_set_Color(*(int **)(iVar2 + 0xc),0xffffff,extraout_ECX_06);
          FUN_004220ac(local_1c,0);
          iVar2 = FUN_00421390(local_1c);
          TBrush_set_Color(*(int **)(iVar2 + 0x14),0xffffff);
        }
        FUN_004220ac(local_1c,1);
        local_34 = (int *)FUN_00421390(local_14);
        TBrush_set_Color((int *)local_34[5],0x8000000f);
        FUN_0041c548(local_34,&local_44);
        TBrush_set_Color((int *)local_34[5],0x80000014);
        CVar18 = 0;
        pHVar10 = (HDC)FUN_0041ca84(local_34);
        SetTextColor(pHVar10,CVar18);
        CVar18 = 0xffffff;
        pHVar10 = (HDC)FUN_0041ca84(local_34);
        SetBkColor(pHVar10,CVar18);
        DVar17 = 0xe20746;
        iVar16 = 0;
        iVar15 = 0;
        piVar4 = (int *)FUN_00421390(local_1c);
        pHVar10 = (HDC)FUN_0041ca84(piVar4);
        iVar14 = 1;
        iVar13 = 1;
        iVar2 = local_20;
        iVar3 = local_24;
        pHVar12 = (HDC)FUN_0041ca84(local_34);
        BitBlt(pHVar12,iVar13,iVar14,iVar2,iVar3,pHVar10,iVar15,iVar16,DVar17);
        TBrush_set_Color((int *)local_34[5],0x80000010);
        CVar18 = 0;
        pHVar10 = (HDC)FUN_0041ca84(local_34);
        SetTextColor(pHVar10,CVar18);
        CVar18 = 0xffffff;
        pHVar10 = (HDC)FUN_0041ca84(local_34);
        SetBkColor(pHVar10,CVar18);
        DVar17 = 0xe20746;
        iVar16 = 0;
        iVar15 = 0;
        piVar4 = (int *)FUN_00421390(local_1c);
        pHVar10 = (HDC)FUN_0041ca84(piVar4);
        iVar14 = 0;
        iVar13 = 0;
        iVar2 = local_20;
        iVar3 = local_24;
        pHVar12 = (HDC)FUN_0041ca84(local_34);
        BitBlt(pHVar12,iVar13,iVar14,iVar2,iVar3,pHVar10,iVar15,iVar16,DVar17);
      }
      else {
        local_30 = (int *)FUN_00421390(local_14);
        piVar4 = local_54;
        piVar7 = (int *)FUN_00421390(local_18);
        FUN_0041c3cc(local_30,&local_44.left,piVar7,piVar4);
        FUN_004220ac(local_1c,1);
        (**(code **)(*local_1c + 0x40))(local_1c,local_20);
        (**(code **)(*local_1c + 0x34))(local_1c,local_24);
        iVar2 = FUN_00421390(local_18);
        TBrush_set_Color(*(int **)(iVar2 + 0x14),0xffffff);
        piVar4 = local_54;
        piVar7 = (int *)FUN_00421390(local_18);
        piVar8 = (int *)FUN_00421390(local_1c);
        FUN_0041c3cc(piVar8,&local_44.left,piVar7,piVar4);
        TBrush_set_Color((int *)local_30[5],0x80000014);
        local_2c = (HDC)FUN_0041ca84(local_30);
        SetTextColor(local_2c,0);
        SetBkColor(local_2c,0xffffff);
        DVar17 = 0xe20746;
        iVar3 = 0;
        iVar2 = 0;
        piVar4 = (int *)FUN_00421390(local_1c);
        pHVar10 = (HDC)FUN_0041ca84(piVar4);
        BitBlt(local_2c,0,0,local_20,local_24,pHVar10,iVar2,iVar3,DVar17);
        iVar2 = FUN_00421390(local_18);
        TBrush_set_Color(*(int **)(iVar2 + 0x14),0x808080);
        piVar4 = local_54;
        piVar7 = (int *)FUN_00421390(local_18);
        piVar8 = (int *)FUN_00421390(local_1c);
        FUN_0041c3cc(piVar8,&local_44.left,piVar7,piVar4);
        TBrush_set_Color((int *)local_30[5],0x80000010);
        local_2c = (HDC)FUN_0041ca84(local_30);
        SetTextColor(local_2c,0);
        SetBkColor(local_2c,0xffffff);
        DVar17 = 0xe20746;
        iVar3 = 0;
        iVar2 = 0;
        piVar4 = (int *)FUN_00421390(local_1c);
        pHVar10 = (HDC)FUN_0041ca84(piVar4);
        BitBlt(local_2c,0,0,local_20,local_24,pHVar10,iVar2,iVar3,DVar17);
      }
      *in_FS_OFFSET = uStack_70;
      FUN_00403220(local_18);
      iVar2 = FUN_00403220(local_1c);
      return iVar2;
    }
    if (1 < (byte)(local_9 - 2)) goto LAB_004cf9dc;
  }
  piVar4 = local_54;
  piVar7 = (int *)FUN_00421390(*(int **)(local_8 + 4));
  uStack_70 = 0x4cf603;
  piVar8 = (int *)FUN_00421390(local_14);
  FUN_0041c3cc(piVar8,&local_44.left,piVar7,piVar4);
  if (*(char *)(*(int *)(local_8 + 4) + 0x28) == '\x01') {
    puVar9 = FUN_004ceedc(*(int **)(local_8 + 8),local_14,*(int *)(local_8 + 0x1c));
    *(undefined4 **)(local_8 + 0xc + (uint)local_9 * 4) = puVar9;
  }
  else {
    puVar9 = FUN_004ceedc(*(int **)(local_8 + 8),local_14,0x20000000);
    *(undefined4 **)(local_8 + 0xc + (uint)local_9 * 4) = puVar9;
  }
LAB_004cf9dc:
  *in_FS_OFFSET = uStack_64;
  puStack_5c = &DAT_004cf9f9;
  pcStack_60 = (code *)0x4cf9f1;
  iVar2 = FUN_00403220(local_14);
  return iVar2;
}


