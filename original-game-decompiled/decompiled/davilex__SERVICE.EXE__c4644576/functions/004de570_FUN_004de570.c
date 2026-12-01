
/* ==== FUN_004de570 @ 004de570 ==== 
 * signature: undefined __register FUN_004de570(int param_1)
 * body: 004de570-004de682;004de68d-004de73a;004de745-004de8c4;004de8cf-004de91e
 */

/* WARNING: Removing unreachable block (ram,0x004de6b6) */

void FUN_004de570(int param_1)

{
  int *piVar1;
  uint uVar2;
  BOOL BVar3;
  uint uVar4;
  int iVar5;
  undefined4 *in_FS_OFFSET;
  bool bVar6;
  float10 fVar7;
  undefined4 **ppuVar8;
  undefined4 *puVar9;
  DEVMODEA *lpDevMode;
  undefined4 uStack_13c;
  code *pcStack_138;
  undefined1 *puStack_134;
  undefined4 uStack_130;
  code *pcStack_12c;
  code *pcStack_128;
  int local_118;
  undefined4 *local_114;
  undefined4 *local_110;
  uint local_10c;
  undefined4 uStack_108;
  uint local_104;
  undefined4 uStack_100;
  int local_fc;
  undefined4 local_f8;
  DWORD local_f4;
  undefined1 local_f0;
  DWORD local_ec;
  undefined1 local_e8;
  DWORD local_e4;
  undefined1 local_e0;
  int local_dc;
  undefined4 *local_d8;
  DEVMODEA local_d4;
  int local_38;
  undefined8 local_34;
  double local_2c;
  char local_1d;
  uint local_1c;
  int local_18;
  DWORD local_14;
  int local_10;
  HDC local_c;
  int local_8;
  
  pcStack_128 = (code *)&stack0xfffffffc;
  puStack_134 = &stack0xfffffffc;
  local_118 = 0;
  local_110 = (undefined4 *)0x0;
  local_114 = (undefined4 *)0x0;
  local_f8 = 0;
  local_fc = 0;
  local_d8 = (undefined4 *)0x0;
  local_dc = 0;
  local_38 = 0;
  pcStack_12c = thunk_FUN_0040391c;
  uStack_130 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_130;
  pcStack_138 = thunk_FUN_00403668;
  uStack_13c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_13c;
  local_8 = param_1;
  piVar1 = (int *)FUN_0044b094(*(int *)(*(int *)PTR_DAT_005246ec + 0x60));
  local_c = (HDC)FUN_0041d0fc(piVar1);
  local_10 = GetDeviceCaps(local_c,0xc);
  local_14 = GetDeviceCaps(local_c,8);
  local_18 = GetDeviceCaps(local_c,10);
  ppuVar8 = &local_d8;
  FUN_004065fc(&PTR_DAT_004de568,&local_dc);
  local_f4 = local_14;
  local_f0 = 0;
  local_ec = local_18;
  local_e8 = 0;
  local_e4 = local_10;
  local_e0 = 0;
  FUN_0040a7a0(local_dc,&local_f4,2,ppuVar8);
  FUN_00403f2c((int *)(local_8 + 0x38),local_d8);
  *in_FS_OFFSET = uStack_13c;
  uStack_13c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_13c;
  local_1c = 0;
  local_34._4_4_ = 0;
  local_34._0_4_ = 0;
  pcStack_138 = thunk_FUN_00403668;
  puStack_134 = &stack0xfffffffc;
  EnumDisplaySettingsA((LPCSTR)0x0,0,&local_d4);
  puVar9 = &local_f8;
  FUN_004065fc(&PTR_DAT_004de568,&local_fc);
  local_f4 = local_d4.dmPelsWidth;
  local_f0 = 0;
  local_ec = local_d4.dmPelsHeight;
  local_e8 = 0;
  local_e4 = local_d4.dmBitsPerPel;
  local_e0 = 0;
  FUN_0040a7a0(local_fc,&local_f4,2,puVar9);
  (**(code **)(**(int **)(local_8 + 0x50) + 0x34))(*(int **)(local_8 + 0x50),local_f8);
  *in_FS_OFFSET = uStack_13c;
  local_1d = '\x01';
  while (local_1d != '\0') {
    bVar6 = SCARRY4(local_1c,1);
    local_1c = local_1c + 1;
    if (bVar6) {
      puStack_134 = (undefined1 *)0x4de759;
      thunk_FUN_00402868(0);
    }
    pcStack_138 = thunk_FUN_00403668;
    uStack_13c = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_13c;
    lpDevMode = &local_d4;
    uVar2 = local_1c;
    puStack_134 = &stack0xfffffffc;
    if ((int)local_1c < 0) {
      puStack_134 = &stack0xfffffffc;
      uVar2 = thunk_FUN_00402868(local_1c);
    }
    BVar3 = EnumDisplaySettingsA((LPCSTR)0x0,uVar2,lpDevMode);
    local_1d = BVar3 != 0;
    if ((bool)local_1d) {
      uVar2 = (uint)((longlong)(int)local_d4.dmPelsWidth * (longlong)(int)local_d4.dmPelsHeight);
      if ((longlong)(int)uVar2 !=
          (longlong)(int)local_d4.dmPelsWidth * (longlong)(int)local_d4.dmPelsHeight) {
        uVar2 = thunk_FUN_00402868(uVar2);
      }
      uVar4 = (uint)((longlong)(int)uVar2 * (longlong)(int)local_d4.dmBitsPerPel);
      if ((longlong)(int)uVar4 != (longlong)(int)uVar2 * (longlong)(int)local_d4.dmBitsPerPel) {
        uVar4 = thunk_FUN_00402868(uVar4);
      }
      uStack_100 = 0;
      fVar7 = (float10)uVar4;
      uVar2 = (uint)((longlong)*(int *)(PTR_DAT_005243ac + 8) * 8);
      local_104 = uVar4;
      if ((longlong)(int)uVar2 != (longlong)*(int *)(PTR_DAT_005243ac + 8) * 8) {
        uVar2 = thunk_FUN_00402868(uVar2);
      }
      uStack_108 = 0;
      local_2c = (double)(fVar7 / (float10)uVar2);
      local_10c = uVar2;
      if (local_34 < local_2c) {
        local_34 = local_2c;
        FUN_004d0680(2,(int *)&local_110);
        puVar9 = local_110;
        FUN_00402c8c();
        FUN_004096a4((int *)&local_114);
        FUN_004041c0((int *)(local_8 + 0x34),local_114,puVar9);
      }
      piVar1 = &local_38;
      FUN_004065fc(&PTR_DAT_004de568,&local_118);
      local_f4 = local_d4.dmPelsWidth;
      local_f0 = 0;
      local_ec = local_d4.dmPelsHeight;
      local_e8 = 0;
      local_e4 = local_d4.dmBitsPerPel;
      local_e0 = 0;
      FUN_0040a7a0(local_118,&local_f4,2,piVar1);
      iVar5 = (**(code **)(**(int **)(local_8 + 0x50) + 0x50))(*(int **)(local_8 + 0x50),local_38);
      if (iVar5 == -1) {
        (**(code **)(**(int **)(local_8 + 0x50) + 0x34))(*(int **)(local_8 + 0x50),local_38);
      }
    }
    *in_FS_OFFSET = uStack_13c;
  }
  *in_FS_OFFSET = uStack_130;
  pcStack_128 = FUN_004de926;
  pcStack_12c = (code *)0x4de8f6;
  FUN_00403efc(&local_118,3);
  pcStack_12c = (code *)0x4de906;
  FUN_00403efc(&local_fc,2);
  pcStack_12c = (code *)0x4de916;
  FUN_00403efc(&local_dc,2);
  pcStack_12c = (code *)0x4de91e;
  FUN_00403ed8(&local_38);
  return;
}


