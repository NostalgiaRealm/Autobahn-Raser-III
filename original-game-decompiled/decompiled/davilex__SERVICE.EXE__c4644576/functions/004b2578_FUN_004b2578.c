
/* ==== FUN_004b2578 @ 004b2578 ==== 
 * signature: int __register FUN_004b2578(int param_1, byte param_2)
 * body: 004b2578-004b2ad1;004b2af8-004b2b0d;004b2b2f-004b2b36
 */

int FUN_004b2578(int param_1,byte param_2)

{
  ulonglong uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  HPALETTE pHVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  HDC pHVar9;
  undefined4 uVar10;
  HDC pHVar11;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int extraout_ECX_01;
  int iVar12;
  int extraout_ECX_02;
  int extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  undefined4 *in_FS_OFFSET;
  int iVar13;
  int iVar14;
  int iVar15;
  DWORD DVar16;
  COLORREF CVar17;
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
  puStack_5c = (undefined1 *)0x4b25bc;
  local_8 = param_1;
  iVar2 = (**(code **)(**(int **)(param_1 + 4) + 0x2c))();
  puStack_5c = (undefined1 *)0x4b25c9;
  iVar3 = (**(code **)(**(int **)(local_8 + 4) + 0x20))();
  if (iVar2 == 0 && iVar3 == 0) {
    return local_10;
  }
  puStack_5c = (undefined1 *)0x4b25dc;
  local_20 = (**(code **)(**(int **)(local_8 + 4) + 0x2c))();
  local_20 = local_20 / (int)(uint)*(byte *)(local_8 + 0x20);
  puStack_5c = (undefined1 *)0x4b25f6;
  local_24 = (**(code **)(**(int **)(local_8 + 4) + 0x20))();
  uVar10 = extraout_ECX;
  if (*(int *)(local_8 + 8) == 0) {
    if (DAT_00522abc == (int *)0x0) {
      puStack_5c = (undefined1 *)0x4b2617;
      DAT_00522abc = FUN_004b2160((int *)&DAT_004b1f74,'\x01',extraout_ECX);
    }
    puStack_5c = (undefined1 *)0x4b262c;
    piVar4 = FUN_004b21f0((int)DAT_00522abc,local_20,local_24);
    *(int **)(local_8 + 8) = piVar4;
    uVar10 = extraout_ECX_00;
  }
  puStack_5c = (undefined1 *)0x4b263e;
  local_14 = TBitmap_vmt_00c((int *)&PTR_TPersistent_vmt_000_0041aed4,'\x01',uVar10);
  pcStack_60 = thunk_FUN_0040391c;
  uStack_64 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_64;
  puStack_5c = &stack0xfffffffc;
  (**(code **)(*local_14 + 0x40))(local_14,local_20);
  (**(code **)(*local_14 + 0x34))(local_14,local_24);
  uStack_70 = 0x4b2679;
  FUN_00411840(0,0,local_20,&local_44.left,local_24);
  iVar2 = FUN_00421544(local_14);
  TBrush_set_Color(*(int **)(iVar2 + 0x14),0x8000000f);
  pHVar5 = (HPALETTE)(**(code **)(**(int **)(local_8 + 4) + 0x24))();
  pHVar5 = FUN_00420d68(pHVar5);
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
    uStack_70 = 0x4b26d4;
    piVar4 = (int *)thunk_FUN_00402868((uint)piVar4);
    iVar2 = extraout_ECX_01;
  }
  iVar12 = (int)((longlong)iVar2 * (longlong)local_20);
  if ((longlong)iVar12 != (longlong)iVar2 * (longlong)local_20) {
    uStack_70 = 0x4b26df;
    thunk_FUN_00402868((uint)piVar4);
    iVar12 = extraout_ECX_02;
  }
  uVar1 = (longlong)(int)(uint)local_25 * (longlong)local_20;
  if ((longlong)(int)(uint)uVar1 != uVar1) {
    uStack_70 = 0x4b26ee;
    uVar6 = thunk_FUN_00402868((uint)uVar1);
    uVar1 = (ulonglong)uVar6;
    iVar12 = extraout_ECX_03;
  }
  uStack_70 = 0x4b26f5;
  FUN_00411840((int)uVar1,0,iVar12,piVar7,iVar3);
  if (local_9 != 0) {
    if (local_9 == 1) {
      local_1c = (int *)0x0;
      local_18 = (int *)0x0;
      uStack_70 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_70;
      local_1c = TBitmap_vmt_00c((int *)&PTR_TPersistent_vmt_000_0041aed4,'\x01',extraout_ECX_04);
      local_18 = TBitmap_vmt_00c((int *)&PTR_TPersistent_vmt_000_0041aed4,'\x01',extraout_ECX_05);
      (**(code **)(*local_18 + 8))(local_18,*(undefined4 *)(local_8 + 4));
      (**(code **)(*local_18 + 0x68))(local_18,1);
      if (*(byte *)(local_8 + 0x20) < 2) {
        (**(code **)(*local_1c + 8))(local_1c,*(undefined4 *)(local_8 + 4));
        (**(code **)(*local_1c + 0x68))(local_1c,1);
        iVar2 = FUN_00421544(local_1c);
        TBrush_set_Color(*(int **)(iVar2 + 0x14),0);
        (**(code **)(*local_1c + 0x40))(local_1c,local_20);
        uVar10 = FUN_004215f8((int)local_1c);
        if ((char)uVar10 != '\0') {
          iVar2 = FUN_00421544(local_1c);
          TFont_set_Color(*(int **)(iVar2 + 0xc),0xffffff,extraout_ECX_06);
          FUN_00422308(local_1c,0);
          iVar2 = FUN_00421544(local_1c);
          TBrush_set_Color(*(int **)(iVar2 + 0x14),0xffffff);
        }
        FUN_00422308(local_1c,1);
        local_34 = (int *)FUN_00421544(local_14);
        TBrush_set_Color((int *)local_34[5],0x8000000f);
        FUN_0041cbc0(local_34,&local_44);
        TBrush_set_Color((int *)local_34[5],0x80000014);
        CVar17 = 0;
        pHVar9 = (HDC)FUN_0041d0fc(local_34);
        SetTextColor(pHVar9,CVar17);
        CVar17 = 0xffffff;
        pHVar9 = (HDC)FUN_0041d0fc(local_34);
        SetBkColor(pHVar9,CVar17);
        DVar16 = 0xe20746;
        iVar15 = 0;
        iVar14 = 0;
        piVar4 = (int *)FUN_00421544(local_1c);
        pHVar9 = (HDC)FUN_0041d0fc(piVar4);
        iVar13 = 1;
        iVar12 = 1;
        iVar2 = local_20;
        iVar3 = local_24;
        pHVar11 = (HDC)FUN_0041d0fc(local_34);
        BitBlt(pHVar11,iVar12,iVar13,iVar2,iVar3,pHVar9,iVar14,iVar15,DVar16);
        TBrush_set_Color((int *)local_34[5],0x80000010);
        CVar17 = 0;
        pHVar9 = (HDC)FUN_0041d0fc(local_34);
        SetTextColor(pHVar9,CVar17);
        CVar17 = 0xffffff;
        pHVar9 = (HDC)FUN_0041d0fc(local_34);
        SetBkColor(pHVar9,CVar17);
        DVar16 = 0xe20746;
        iVar15 = 0;
        iVar14 = 0;
        piVar4 = (int *)FUN_00421544(local_1c);
        pHVar9 = (HDC)FUN_0041d0fc(piVar4);
        iVar13 = 0;
        iVar12 = 0;
        iVar2 = local_20;
        iVar3 = local_24;
        pHVar11 = (HDC)FUN_0041d0fc(local_34);
        BitBlt(pHVar11,iVar12,iVar13,iVar2,iVar3,pHVar9,iVar14,iVar15,DVar16);
      }
      else {
        local_30 = (int *)FUN_00421544(local_14);
        piVar4 = local_54;
        piVar7 = (int *)FUN_00421544(local_18);
        FUN_0041ca44(local_30,&local_44.left,piVar7,piVar4);
        FUN_00422308(local_1c,1);
        (**(code **)(*local_1c + 0x40))(local_1c,local_20);
        (**(code **)(*local_1c + 0x34))(local_1c,local_24);
        iVar2 = FUN_00421544(local_18);
        TBrush_set_Color(*(int **)(iVar2 + 0x14),0xffffff);
        piVar4 = local_54;
        piVar7 = (int *)FUN_00421544(local_18);
        piVar8 = (int *)FUN_00421544(local_1c);
        FUN_0041ca44(piVar8,&local_44.left,piVar7,piVar4);
        TBrush_set_Color((int *)local_30[5],0x80000014);
        local_2c = (HDC)FUN_0041d0fc(local_30);
        SetTextColor(local_2c,0);
        SetBkColor(local_2c,0xffffff);
        DVar16 = 0xe20746;
        iVar3 = 0;
        iVar2 = 0;
        piVar4 = (int *)FUN_00421544(local_1c);
        pHVar9 = (HDC)FUN_0041d0fc(piVar4);
        BitBlt(local_2c,0,0,local_20,local_24,pHVar9,iVar2,iVar3,DVar16);
        iVar2 = FUN_00421544(local_18);
        TBrush_set_Color(*(int **)(iVar2 + 0x14),0x808080);
        piVar4 = local_54;
        piVar7 = (int *)FUN_00421544(local_18);
        piVar8 = (int *)FUN_00421544(local_1c);
        FUN_0041ca44(piVar8,&local_44.left,piVar7,piVar4);
        TBrush_set_Color((int *)local_30[5],0x80000010);
        local_2c = (HDC)FUN_0041d0fc(local_30);
        SetTextColor(local_2c,0);
        SetBkColor(local_2c,0xffffff);
        DVar16 = 0xe20746;
        iVar3 = 0;
        iVar2 = 0;
        piVar4 = (int *)FUN_00421544(local_1c);
        pHVar9 = (HDC)FUN_0041d0fc(piVar4);
        BitBlt(local_2c,0,0,local_20,local_24,pHVar9,iVar2,iVar3,DVar16);
      }
      *in_FS_OFFSET = uStack_70;
      FUN_004031bc(local_18);
      iVar2 = FUN_004031bc(local_1c);
      return iVar2;
    }
    if (1 < (byte)(local_9 - 2)) goto LAB_004b2af8;
  }
  piVar4 = local_54;
  piVar7 = (int *)FUN_00421544(*(int **)(local_8 + 4));
  uStack_70 = 0x4b271f;
  piVar8 = (int *)FUN_00421544(local_14);
  FUN_0041ca44(piVar8,&local_44.left,piVar7,piVar4);
  if (*(char *)(*(int *)(local_8 + 4) + 0x30) == '\x01') {
    uVar6 = FUN_004b20dc(*(int **)(local_8 + 8),local_14,*(int *)(local_8 + 0x1c));
    *(uint *)(local_8 + 0xc + (uint)local_9 * 4) = uVar6;
  }
  else {
    uVar6 = FUN_004b20dc(*(int **)(local_8 + 8),local_14,0x20000000);
    *(uint *)(local_8 + 0xc + (uint)local_9 * 4) = uVar6;
  }
LAB_004b2af8:
  *in_FS_OFFSET = uStack_64;
  puStack_5c = &DAT_004b2b15;
  pcStack_60 = (code *)0x4b2b0d;
  iVar2 = FUN_004031bc(local_14);
  return iVar2;
}


