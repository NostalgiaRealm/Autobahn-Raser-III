
/* ==== FUN_00452680 @ 00452680 ==== 
 * signature: int __register FUN_00452680(int param_1, byte param_2)
 * body: 00452680-00452bf2;00452c19-00452c2e;00452c4d-00452c55
 */

int FUN_00452680(int param_1,byte param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  HPALETTE pHVar5;
  int *piVar6;
  int *piVar7;
  undefined4 *puVar8;
  HDC pHVar9;
  HDC pHVar10;
  undefined4 uVar11;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  byte bVar12;
  undefined4 *in_FS_OFFSET;
  int iVar13;
  int iVar14;
  int x1;
  int iVar15;
  int y1;
  DWORD DVar16;
  COLORREF CVar17;
  undefined4 uStack_60;
  undefined4 uStack_54;
  code *pcStack_50;
  undefined1 *puStack_4c;
  int local_3c [4];
  RECT local_2c;
  int *local_1c;
  int *local_18;
  int *local_14;
  int *local_10;
  byte local_9;
  int local_8;
  
  local_9 = param_2;
  if ((param_2 == 2) && (*(byte *)(param_1 + 0x20) < 3)) {
    local_9 = 0;
  }
  iVar1 = *(int *)(param_1 + 0xc + (uint)local_9 * 4);
  if (iVar1 != -1) {
    return iVar1;
  }
  puStack_4c = (undefined1 *)0x4526c2;
  local_8 = param_1;
  iVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x2c))();
  puStack_4c = (undefined1 *)0x4526cf;
  iVar2 = (**(code **)(**(int **)(local_8 + 4) + 0x20))();
  if (iVar1 == 0 && iVar2 == 0) {
    return -1;
  }
  puStack_4c = (undefined1 *)0x4526e2;
  iVar1 = (**(code **)(**(int **)(local_8 + 4) + 0x2c))();
  iVar1 = iVar1 / (int)(uint)*(byte *)(local_8 + 0x20);
  puStack_4c = (undefined1 *)0x4526fb;
  iVar2 = (**(code **)(**(int **)(local_8 + 4) + 0x20))();
  uVar11 = extraout_ECX;
  if (*(int *)(local_8 + 8) == 0) {
    if (DAT_00507afc == (int *)0x0) {
      puStack_4c = (undefined1 *)0x45271b;
      DAT_00507afc = FUN_00452378((int *)&DAT_004521fc,'\x01',extraout_ECX);
    }
    puStack_4c = (undefined1 *)0x45272e;
    piVar3 = FUN_004523ec((int)DAT_00507afc,iVar1,iVar2);
    *(int **)(local_8 + 8) = piVar3;
    uVar11 = extraout_ECX_00;
  }
  puStack_4c = (undefined1 *)0x452740;
  local_10 = TBitmap_vmt_00c((int *)&PTR_TPersistent_vmt_000_0041a868,'\x01',uVar11);
  pcStack_50 = thunk_FUN_004038d4;
  uStack_54 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_54;
  puStack_4c = &stack0xfffffffc;
  (**(code **)(*local_10 + 0x40))(local_10,iVar1);
  (**(code **)(*local_10 + 0x34))(local_10,iVar2);
  uStack_60 = 0x452775;
  FUN_00411228(0,0,iVar1,&local_2c.left,iVar2);
  iVar4 = FUN_00421390(local_10);
  TBrush_set_Color(*(int **)(iVar4 + 0x14),0x8000000f);
  pHVar5 = (HPALETTE)(**(code **)(**(int **)(local_8 + 4) + 0x24))();
  pHVar5 = FUN_00420be8(pHVar5);
  (**(code **)(*local_10 + 0x38))(local_10,pHVar5);
  bVar12 = local_9;
  if (*(char *)(local_8 + 0x20) <= (char)local_9) {
    bVar12 = 0;
  }
  uStack_60 = 0x4527cb;
  FUN_00411228((uint)bVar12 * iVar1,0,(bVar12 + 1) * iVar1,local_3c,iVar2);
  if (local_9 != 0) {
    if (local_9 == 1) {
      local_18 = (int *)0x0;
      local_14 = (int *)0x0;
      uStack_60 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_60;
      local_18 = TBitmap_vmt_00c((int *)&PTR_TPersistent_vmt_000_0041a868,'\x01',extraout_ECX_01);
      local_14 = TBitmap_vmt_00c((int *)&PTR_TPersistent_vmt_000_0041a868,'\x01',extraout_ECX_02);
      (**(code **)(*local_14 + 8))(local_14,*(undefined4 *)(local_8 + 4));
      (**(code **)(*local_14 + 0x68))(local_14,1);
      if (*(byte *)(local_8 + 0x20) < 2) {
        (**(code **)(*local_18 + 8))(local_18,*(undefined4 *)(local_8 + 4));
        (**(code **)(*local_18 + 0x68))(local_18,1);
        iVar4 = FUN_00421390(local_18);
        TBrush_set_Color(*(int **)(iVar4 + 0x14),0);
        (**(code **)(*local_18 + 0x40))(local_18,iVar1);
        uVar11 = FUN_00421444((int)local_18);
        if ((char)uVar11 != '\0') {
          iVar4 = FUN_00421390(local_18);
          TFont_set_Color(*(int **)(iVar4 + 0xc),0xffffff,extraout_ECX_03);
          FUN_004220ac(local_18,0);
          iVar4 = FUN_00421390(local_18);
          TBrush_set_Color(*(int **)(iVar4 + 0x14),0xffffff);
        }
        FUN_004220ac(local_18,1);
        piVar3 = (int *)FUN_00421390(local_10);
        TBrush_set_Color((int *)piVar3[5],0x8000000f);
        FUN_0041c548(piVar3,&local_2c);
        TBrush_set_Color((int *)piVar3[5],0x80000014);
        CVar17 = 0;
        pHVar9 = (HDC)FUN_0041ca84(piVar3);
        SetTextColor(pHVar9,CVar17);
        CVar17 = 0xffffff;
        pHVar9 = (HDC)FUN_0041ca84(piVar3);
        SetBkColor(pHVar9,CVar17);
        DVar16 = 0xe20746;
        y1 = 0;
        x1 = 0;
        piVar6 = (int *)FUN_00421390(local_18);
        pHVar9 = (HDC)FUN_0041ca84(piVar6);
        iVar14 = 1;
        iVar13 = 1;
        iVar4 = iVar1;
        iVar15 = iVar2;
        pHVar10 = (HDC)FUN_0041ca84(piVar3);
        BitBlt(pHVar10,iVar13,iVar14,iVar4,iVar15,pHVar9,x1,y1,DVar16);
        TBrush_set_Color((int *)piVar3[5],0x80000010);
        CVar17 = 0;
        pHVar9 = (HDC)FUN_0041ca84(piVar3);
        SetTextColor(pHVar9,CVar17);
        CVar17 = 0xffffff;
        pHVar9 = (HDC)FUN_0041ca84(piVar3);
        SetBkColor(pHVar9,CVar17);
        DVar16 = 0xe20746;
        iVar14 = 0;
        iVar13 = 0;
        piVar6 = (int *)FUN_00421390(local_18);
        pHVar9 = (HDC)FUN_0041ca84(piVar6);
        iVar15 = 0;
        iVar4 = 0;
        pHVar10 = (HDC)FUN_0041ca84(piVar3);
        BitBlt(pHVar10,iVar4,iVar15,iVar1,iVar2,pHVar9,iVar13,iVar14,DVar16);
      }
      else {
        local_1c = (int *)FUN_00421390(local_10);
        piVar3 = local_3c;
        piVar6 = (int *)FUN_00421390(local_14);
        FUN_0041c3cc(local_1c,&local_2c.left,piVar6,piVar3);
        FUN_004220ac(local_18,1);
        (**(code **)(*local_18 + 0x40))(local_18,iVar1);
        (**(code **)(*local_18 + 0x34))(local_18,iVar2);
        iVar4 = FUN_00421390(local_14);
        TBrush_set_Color(*(int **)(iVar4 + 0x14),0xffffff);
        piVar3 = local_3c;
        piVar6 = (int *)FUN_00421390(local_14);
        piVar7 = (int *)FUN_00421390(local_18);
        FUN_0041c3cc(piVar7,&local_2c.left,piVar6,piVar3);
        TBrush_set_Color((int *)local_1c[5],0x80000014);
        pHVar9 = (HDC)FUN_0041ca84(local_1c);
        SetTextColor(pHVar9,0);
        SetBkColor(pHVar9,0xffffff);
        DVar16 = 0xe20746;
        iVar15 = 0;
        iVar4 = 0;
        piVar3 = (int *)FUN_00421390(local_18);
        pHVar10 = (HDC)FUN_0041ca84(piVar3);
        BitBlt(pHVar9,0,0,iVar1,iVar2,pHVar10,iVar4,iVar15,DVar16);
        iVar4 = FUN_00421390(local_14);
        TBrush_set_Color(*(int **)(iVar4 + 0x14),0x808080);
        piVar3 = local_3c;
        piVar6 = (int *)FUN_00421390(local_14);
        piVar7 = (int *)FUN_00421390(local_18);
        FUN_0041c3cc(piVar7,&local_2c.left,piVar6,piVar3);
        TBrush_set_Color((int *)local_1c[5],0x80000010);
        pHVar9 = (HDC)FUN_0041ca84(local_1c);
        SetTextColor(pHVar9,0);
        SetBkColor(pHVar9,0xffffff);
        DVar16 = 0xe20746;
        iVar15 = 0;
        iVar4 = 0;
        piVar3 = (int *)FUN_00421390(local_18);
        pHVar10 = (HDC)FUN_0041ca84(piVar3);
        BitBlt(pHVar9,0,0,iVar1,iVar2,pHVar10,iVar4,iVar15,DVar16);
        uVar11 = FUN_0041b218(*(uint *)(local_8 + 0x1c));
        iVar4 = FUN_00421390(local_14);
        TBrush_set_Color(*(int **)(iVar4 + 0x14),uVar11);
        piVar3 = local_3c;
        piVar6 = (int *)FUN_00421390(local_14);
        piVar7 = (int *)FUN_00421390(local_18);
        FUN_0041c3cc(piVar7,&local_2c.left,piVar6,piVar3);
        TBrush_set_Color((int *)local_1c[5],0x8000000f);
        pHVar9 = (HDC)FUN_0041ca84(local_1c);
        SetTextColor(pHVar9,0);
        SetBkColor(pHVar9,0xffffff);
        DVar16 = 0xe20746;
        iVar15 = 0;
        iVar4 = 0;
        piVar3 = (int *)FUN_00421390(local_18);
        pHVar10 = (HDC)FUN_0041ca84(piVar3);
        BitBlt(pHVar9,0,0,iVar1,iVar2,pHVar10,iVar4,iVar15,DVar16);
      }
      *in_FS_OFFSET = uStack_60;
      FUN_00403220(local_14);
      iVar1 = FUN_00403220(local_18);
      return iVar1;
    }
    if (1 < (byte)(local_9 - 2)) goto LAB_00452c19;
  }
  piVar3 = local_3c;
  piVar6 = (int *)FUN_00421390(*(int **)(local_8 + 4));
  uStack_60 = 0x4527f5;
  piVar7 = (int *)FUN_00421390(local_10);
  FUN_0041c3cc(piVar7,&local_2c.left,piVar6,piVar3);
  if (*(char *)(*(int *)(local_8 + 4) + 0x28) == '\x01') {
    puVar8 = FUN_00452324(*(int **)(local_8 + 8),local_10,*(int *)(local_8 + 0x1c));
    *(undefined4 **)(local_8 + 0xc + (uint)local_9 * 4) = puVar8;
  }
  else {
    puVar8 = FUN_00452324(*(int **)(local_8 + 8),local_10,0x20000000);
    *(undefined4 **)(local_8 + 0xc + (uint)local_9 * 4) = puVar8;
  }
LAB_00452c19:
  *in_FS_OFFSET = uStack_54;
  puStack_4c = &DAT_00452c36;
  pcStack_50 = (code *)0x452c2e;
  iVar1 = FUN_00403220(local_10);
  return iVar1;
}


