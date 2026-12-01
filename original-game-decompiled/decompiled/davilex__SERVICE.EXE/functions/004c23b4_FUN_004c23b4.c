
/* ==== FUN_004c23b4 @ 004c23b4 ==== 
 * signature: undefined __register FUN_004c23b4(int param_1)
 * body: 004c23b4-004c24a8;004c24b3-004c2568;004c2573-004c26eb;004c26f6-004c2725
 */

/* WARNING: Removing unreachable block (ram,0x004c24d4) */

void FUN_004c23b4(int param_1)

{
  int *piVar1;
  uint uVar2;
  BOOL BVar3;
  uint uVar4;
  int iVar5;
  undefined4 *in_FS_OFFSET;
  bool bVar6;
  float10 fVar7;
  byte **ppbVar8;
  DEVMODEA *lpDevMode;
  byte *pbVar9;
  undefined4 uStack_13c;
  code *pcStack_138;
  undefined1 *puStack_134;
  undefined4 uStack_130;
  code *pcStack_12c;
  code *pcStack_128;
  uint local_108;
  undefined1 local_104;
  DWORD local_100;
  undefined1 local_fc;
  DWORD local_f8;
  undefined1 local_f4;
  DWORD local_f0;
  undefined1 local_ec;
  int local_e8;
  undefined1 local_e4;
  int local_e0;
  undefined1 local_dc;
  int local_d8;
  undefined1 local_d4;
  byte *local_d0;
  byte *local_cc;
  DEVMODEA local_c8;
  int local_2c;
  double local_28;
  char local_1d;
  uint local_1c;
  int local_18;
  int local_14;
  int local_10;
  HDC local_c;
  int local_8;
  
  pcStack_128 = (code *)&stack0xfffffffc;
  puStack_134 = &stack0xfffffffc;
  local_cc = (byte *)0x0;
  local_d0 = (byte *)0x0;
  local_2c = 0;
  pcStack_12c = thunk_FUN_004038d4;
  uStack_130 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_130;
  pcStack_138 = thunk_FUN_004036cc;
  uStack_13c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_13c;
  local_8 = param_1;
  piVar1 = (int *)FUN_004485c4(*(int *)(*(int *)PTR_DAT_0050aa5c + 0x60));
  local_c = (HDC)FUN_0041ca84(piVar1);
  local_10 = GetDeviceCaps(local_c,0xc);
  local_14 = GetDeviceCaps(local_c,8);
  local_18 = GetDeviceCaps(local_c,10);
  ppbVar8 = &local_cc;
  FUN_00406310(&PTR_DAT_004c23ac,(int *)&local_d0);
  local_e8 = local_14;
  local_e4 = 0;
  local_e0 = local_18;
  local_dc = 0;
  local_d8 = local_10;
  local_d4 = 0;
  FUN_0040a2bc(local_d0,&local_e8,2,(int *)ppbVar8);
  FUN_00403e84((int *)(local_8 + 0x38),(undefined4 *)local_cc);
  *in_FS_OFFSET = uStack_13c;
  uStack_13c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_13c;
  local_1c = 0;
  pcStack_138 = thunk_FUN_004036cc;
  puStack_134 = &stack0xfffffffc;
  EnumDisplaySettingsA((LPCSTR)0x0,0,&local_c8);
  ppbVar8 = &local_cc;
  FUN_00406310(&PTR_DAT_004c23a4,(int *)&local_d0);
  local_108 = local_1c;
  local_104 = 0;
  local_100 = local_c8.dmPelsWidth;
  local_fc = 0;
  local_f8 = local_c8.dmPelsHeight;
  local_f4 = 0;
  local_f0 = local_c8.dmBitsPerPel;
  local_ec = 0;
  FUN_0040a2bc(local_d0,&local_108,3,(int *)ppbVar8);
  (**(code **)(**(int **)(local_8 + 0x50) + 0x34))(*(int **)(local_8 + 0x50),local_cc);
  *in_FS_OFFSET = uStack_13c;
  local_1d = '\x01';
  while (local_1d != '\0') {
    bVar6 = SCARRY4(local_1c,1);
    local_1c = local_1c + 1;
    if (bVar6) {
      puStack_134 = (undefined1 *)0x4c2587;
      thunk_FUN_00402890(0);
    }
    pcStack_138 = thunk_FUN_004036cc;
    uStack_13c = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_13c;
    lpDevMode = &local_c8;
    uVar2 = local_1c;
    puStack_134 = &stack0xfffffffc;
    if ((int)local_1c < 0) {
      puStack_134 = &stack0xfffffffc;
      uVar2 = thunk_FUN_00402890(local_1c);
    }
    BVar3 = EnumDisplaySettingsA((LPCSTR)0x0,uVar2,lpDevMode);
    local_1d = BVar3 != 0;
    if ((bool)local_1d) {
      uVar2 = (uint)((longlong)(int)local_c8.dmPelsWidth * (longlong)(int)local_c8.dmPelsHeight);
      if ((longlong)(int)uVar2 !=
          (longlong)(int)local_c8.dmPelsWidth * (longlong)(int)local_c8.dmPelsHeight) {
        uVar2 = thunk_FUN_00402890(uVar2);
      }
      uVar4 = (uint)((longlong)(int)uVar2 * (longlong)(int)local_c8.dmBitsPerPel);
      if ((longlong)(int)uVar4 != (longlong)(int)uVar2 * (longlong)(int)local_c8.dmBitsPerPel) {
        uVar4 = thunk_FUN_00402890(uVar4);
      }
      fVar7 = (float10)uVar4;
      uVar2 = (uint)((longlong)*(int *)(PTR_DAT_0050a714 + 8) * 8);
      if ((longlong)(int)uVar2 != (longlong)*(int *)(PTR_DAT_0050a714 + 8) * 8) {
        uVar2 = thunk_FUN_00402890(uVar2);
      }
      local_28 = (double)(fVar7 / (float10)uVar2);
      FUN_004b4da8('\x02',(int *)&local_cc);
      pbVar9 = local_cc;
      FUN_00402cc4();
      FUN_00409284((int *)&local_d0);
      FUN_004040f8((int *)(local_8 + 0x34),(undefined4 *)local_d0,(undefined4 *)pbVar9);
      piVar1 = &local_2c;
      FUN_00406310(&PTR_DAT_004c23a4,(int *)&local_cc);
      local_108 = local_1c;
      local_104 = 0;
      local_100 = local_c8.dmPelsWidth;
      local_fc = 0;
      local_f8 = local_c8.dmPelsHeight;
      local_f4 = 0;
      local_f0 = local_c8.dmBitsPerPel;
      local_ec = 0;
      FUN_0040a2bc(local_cc,&local_108,3,piVar1);
      iVar5 = (**(code **)(**(int **)(local_8 + 0x50) + 0x50))(*(int **)(local_8 + 0x50),local_2c);
      if (iVar5 == -1) {
        (**(code **)(**(int **)(local_8 + 0x50) + 0x34))(*(int **)(local_8 + 0x50),local_2c);
      }
    }
    *in_FS_OFFSET = uStack_13c;
  }
  *in_FS_OFFSET = uStack_130;
  pcStack_128 = FUN_004c272d;
  pcStack_12c = (code *)0x4c271d;
  FUN_00403e54((int *)&local_d0,2);
  pcStack_12c = (code *)0x4c2725;
  FUN_00403e30(&local_2c);
  return;
}


