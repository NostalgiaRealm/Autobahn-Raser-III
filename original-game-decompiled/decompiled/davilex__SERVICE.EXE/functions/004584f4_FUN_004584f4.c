
/* ==== FUN_004584f4 @ 004584f4 ==== 
 * signature: undefined __register FUN_004584f4(uint * param_1, byte param_2, ushort param_3)
 * body: 004584f4-00458a2c
 */

void FUN_004584f4(uint *param_1,byte param_2,ushort param_3)

{
  LONG nNumerator;
  LONG nNumerator_00;
  char cVar1;
  byte bVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  LPCSTR pCVar6;
  int *piVar7;
  HDC pHVar8;
  int iVar9;
  HICON pHVar10;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  uint uVar11;
  undefined **ppuVar12;
  int *in_FS_OFFSET;
  bool bVar13;
  tagRECT *ptVar14;
  int iVar15;
  code *pcStack_80;
  code *pcStack_7c;
  undefined1 *puStack_78;
  uint *local_68;
  tagRECT local_64;
  int *local_54;
  undefined **local_50;
  int *local_4c;
  byte local_46;
  byte local_45;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  tagSIZE local_18;
  int *local_10;
  ushort local_b;
  byte local_9;
  uint *local_8;
  
  puStack_78 = &stack0xfffffffc;
  local_68 = (uint *)0x0;
  pcStack_7c = thunk_FUN_004038d4;
  pcStack_80 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = (int)&pcStack_80;
  local_b = param_3;
  local_9 = param_2;
  local_8 = param_1;
  local_10 = FUN_004583c0((int *)&PTR_TWinControl_vmt_000_004582b4,'\x01',*(int **)PTR_DAT_0050a880)
  ;
  (**(code **)(*local_10 + 0x6c))(local_10,*(undefined1 *)(*(int *)PTR_DAT_0050a880 + 0x28));
  TForm_set_BorderStyle((int)local_10,'\x03');
  iVar3 = FUN_004485c4((int)local_10);
  TCanvas_set_Font(iVar3);
  piVar4 = (int *)FUN_004485c4((int)local_10);
  FUN_00458214(piVar4,&local_18);
  nNumerator = local_18.cx;
  local_1c = MulDiv(8,local_18.cx,4);
  nNumerator_00 = local_18.cy;
  local_20 = MulDiv(8,local_18.cy,8);
  local_24 = MulDiv(10,nNumerator,4);
  local_28 = MulDiv(10,nNumerator_00,8);
  local_2c = MulDiv(0x32,nNumerator,4);
  uVar11 = 0;
  piVar4 = &DAT_0050b844;
  local_50 = &PTR_PTR_00507be0;
  do {
    bVar13 = (byte)uVar11 < 0xf;
    if ((byte)uVar11 < 0x10) {
      bVar13 = (*(byte *)((int)&local_b + ((int)(uVar11 & 0x7f) >> 3)) >> (uVar11 & 7) & 1) != 0;
    }
    if (bVar13) {
      if (*piVar4 == 0) {
        FUN_00411228(0,0,0,&local_64.left,0);
        uVar5 = FUN_0043350c((int)local_10);
        uVar5 = uVar5 | 0x420;
        ptVar14 = &local_64;
        iVar3 = -1;
        FUN_00406310((undefined4 *)*local_50,(int *)&local_68);
        pCVar6 = FUN_00404270((undefined *)local_68);
        piVar7 = (int *)FUN_004485c4((int)local_10);
        pHVar8 = (HDC)FUN_0041ca84(piVar7);
        DrawTextA(pHVar8,pCVar6,iVar3,ptVar14,uVar5);
        *piVar4 = (local_64.right - local_64.left) + 8;
      }
      if (local_2c < *piVar4) {
        local_2c = *piVar4;
      }
    }
    uVar11 = uVar11 + 1;
    local_50 = local_50 + 1;
    piVar4 = piVar4 + 1;
  } while ((char)uVar11 != '\v');
  local_30 = MulDiv(0xe,local_18.cy,8);
  local_34 = MulDiv(4,local_18.cx,4);
  iVar15 = 0;
  uVar11 = FUN_0044bb90();
  iVar3 = (int)uVar11 >> 1;
  if (iVar3 < 0) {
    iVar3 = iVar3 + (uint)((uVar11 & 1) != 0);
  }
  SetRect(&local_64,0,0,iVar3,iVar15);
  uVar11 = FUN_0043350c((int)local_10);
  uVar11 = uVar11 | 0x450;
  ptVar14 = &local_64;
  iVar3 = FUN_004040ac((int)local_8);
  pCVar6 = FUN_00404270((undefined *)local_8);
  piVar4 = (int *)FUN_004485c4((int)local_10);
  pHVar8 = (HDC)FUN_0041ca84(piVar4);
  DrawTextA(pHVar8,pCVar6,iVar3,ptVar14,uVar11);
  pCVar6 = *(LPCSTR *)(&DAT_00507ba0 + (uint)local_9 * 4);
  local_38 = local_64.right;
  local_3c = local_64.bottom;
  if ((pCVar6 != (LPCSTR)0x0) &&
     (local_38 = local_64.right + local_24 + 0x20, local_64.bottom < 0x20)) {
    local_3c = 0x20;
  }
  iVar3 = 0;
  uVar11 = 0;
  do {
    bVar13 = (byte)uVar11 < 0xf;
    if ((byte)uVar11 < 0x10) {
      bVar13 = (*(byte *)((int)&local_b + ((int)(uVar11 & 0x7f) >> 3)) >> (uVar11 & 7) & 1) != 0;
    }
    if (bVar13) {
      iVar3 = iVar3 + 1;
    }
    uVar11 = uVar11 + 1;
  } while ((char)uVar11 != '\v');
  iVar15 = 0;
  if (iVar3 != 0) {
    iVar15 = local_2c * iVar3 + (iVar3 + -1) * local_34;
  }
  iVar3 = FUN_0045820c(local_38,iVar15);
  TForm_set_ClientWidth(local_10,iVar3 + local_1c * 2);
  TForm_set_ClientHeight(local_10,local_3c + local_30 + local_28 + local_20 * 2);
  uVar11 = FUN_0044bb90();
  iVar3 = (int)uVar11 >> 1;
  if (iVar3 < 0) {
    iVar3 = iVar3 + (uint)((uVar11 & 1) != 0);
  }
  iVar9 = local_10[0xe] >> 1;
  if (iVar9 < 0) {
    iVar9 = iVar9 + (uint)((local_10[0xe] & 1U) != 0);
  }
  TControl_set_Left(local_10,iVar3 - iVar9);
  uVar11 = FUN_0044bb84();
  iVar3 = (int)uVar11 >> 1;
  if (iVar3 < 0) {
    iVar3 = iVar3 + (uint)((uVar11 & 1) != 0);
  }
  iVar9 = local_10[0xf] >> 1;
  if (iVar9 < 0) {
    iVar9 = iVar9 + (uint)((local_10[0xf] & 1U) != 0);
  }
  TControl_set_Top(local_10,iVar3 - iVar9);
  if (local_9 == 4) {
    FUN_0044d73c(*(int *)PTR_DAT_0050a880,(int *)&local_68);
    TLabel_set_Caption((int)local_10,local_68);
  }
  else {
    FUN_00406310((undefined4 *)(&PTR_PTR_00507b8c)[local_9],(int *)&local_68);
    TLabel_set_Caption((int)local_10,local_68);
  }
  if (pCVar6 != (LPCSTR)0x0) {
    piVar4 = TImage_vmt_02c((int *)&PTR_TControl_vmt_000_0044f268,'\x01',local_10);
    (**(code **)(*piVar4 + 0x18))(piVar4,"Image");
    (**(code **)(*piVar4 + 100))(piVar4,local_10);
    pHVar10 = LoadIconA((HINSTANCE)0x0,pCVar6);
    piVar7 = (int *)FUN_0041e990((int *)piVar4[0x46]);
    FUN_004229ec(piVar7,pHVar10);
    (**(code **)(*piVar4 + 0x80))(piVar4,local_1c,local_20,0x20,0x20);
  }
  piVar4 = TCustomLabel_vmt_02c((int *)&PTR_TControl_vmt_000_00425454,'\x01',local_10);
  (**(code **)(*piVar4 + 0x18))(piVar4,"Message");
  (**(code **)(*piVar4 + 100))(piVar4,local_10);
  TLabel_set_WordWrap(piVar4,CONCAT31((int3)((uint)extraout_EDX >> 8),1),extraout_ECX);
  TLabel_set_Caption((int)piVar4,local_8);
  FUN_00430eec(piVar4,&local_64.left);
  (**(code **)(*piVar4 + 0x6c))(piVar4,*(undefined1 *)((int)local_10 + 0x4f));
  local_44 = (local_38 - local_64.right) + local_1c;
  cVar1 = FUN_004033fc(piVar4,extraout_EDX_00,extraout_ECX_00);
  if (cVar1 != '\0') {
    iVar3 = TForm_get_ClientWidth(local_10);
    local_44 = (iVar3 - local_44) - piVar4[0xe];
  }
  (**(code **)(*piVar4 + 0x80))(piVar4,local_44,local_20,local_64.bottom,local_64.right);
  if ((local_b & 4) == 0) {
    if ((local_b & 1) == 0) {
      local_45 = 5;
    }
    else {
      local_45 = 0;
    }
  }
  else {
    local_45 = 2;
  }
  if ((local_b & 8) == 0) {
    if ((local_b & 2) == 0) {
      local_46 = 2;
    }
    else {
      local_46 = 1;
    }
  }
  else {
    local_46 = 3;
  }
  iVar3 = TForm_get_ClientWidth(local_10);
  local_40 = iVar3 - iVar15 >> 1;
  if (local_40 < 0) {
    local_40 = local_40 + (uint)((iVar3 - iVar15 & 1U) != 0);
  }
  uVar11 = 0;
  local_50 = &PTR_DAT_00507bb4;
  ppuVar12 = &PTR_PTR_00507be0;
  local_54 = &DAT_00507c0c;
  iVar3 = local_64.bottom;
  do {
    bVar2 = (byte)uVar11;
    bVar13 = bVar2 < 0xf;
    if (bVar2 < 0x10) {
      bVar13 = (*(byte *)((int)&local_b + ((int)(uVar11 & 0x7f) >> 3)) >> (uVar11 & 7) & 1) != 0;
    }
    if (bVar13) {
      local_4c = TButton_vmt_02c((int *)&PTR_TWinControl_vmt_000_00427304,'\x01',local_10);
      (**(code **)(*local_4c + 0x18))(local_4c,*local_50);
      (**(code **)(*local_4c + 100))(local_4c,local_10);
      FUN_00406310((undefined4 *)*ppuVar12,(int *)&local_68);
      TLabel_set_Caption((int)local_4c,local_68);
      local_4c[0x7d] = *local_54;
      if (bVar2 == local_45) {
        TButton_set_Default(local_4c,1);
      }
      if (bVar2 == local_46) {
        *(undefined1 *)((int)local_4c + 0x1f1) = 1;
      }
      (**(code **)(*local_4c + 0x80))
                (local_4c,local_40,local_3c + local_20 + local_28,local_30,local_2c);
      local_40 = local_40 + local_2c + local_34;
      if (bVar2 == 10) {
        local_4c[0x42] = (int)local_10;
        local_4c[0x41] = (int)FUN_00458438;
      }
    }
    uVar11 = uVar11 + 1;
    local_54 = local_54 + 1;
    ppuVar12 = ppuVar12 + 1;
    local_50 = local_50 + 1;
  } while ((char)uVar11 != '\v');
  *in_FS_OFFSET = iVar3;
  pcStack_80 = FUN_00458a34;
  FUN_00403e30((int *)&local_68);
  return;
}


