
/* ==== FUN_004d2b38 @ 004d2b38 ==== 
 * signature: undefined __register FUN_004d2b38(int param_1)
 * body: 004d2b38-004d2c6e;004d2c81-004d2cda
 */

void FUN_004d2b38(int param_1)

{
  MMVERSION MVar1;
  uint uVar2;
  MMRESULT MVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 **extraout_ECX_01;
  undefined4 **ppuVar4;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 uVar5;
  uint extraout_EDX;
  undefined4 *in_FS_OFFSET;
  bool bVar6;
  undefined4 **ppuVar7;
  undefined4 uStack_74;
  code *pcStack_70;
  code *pcStack_6c;
  undefined4 *local_5c;
  undefined4 *local_58;
  tagWAVEINCAPSA local_54;
  undefined4 *local_24;
  undefined4 *local_20;
  ushort local_1a;
  MMRESULT local_18;
  uint local_14;
  int *local_10;
  UINT local_c;
  int local_8;
  
  pcStack_6c = (code *)&stack0xfffffffc;
  local_5c = (undefined4 *)0x0;
  local_58 = (undefined4 *)0x0;
  local_20 = (undefined4 *)0x0;
  local_24 = (undefined4 *)0x0;
  pcStack_70 = thunk_FUN_0040391c;
  uStack_74 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_74;
  local_8 = param_1;
  local_c = waveInGetNumDevs();
  if ((int)local_c < 0) {
    local_c = thunk_FUN_00402868(local_c);
  }
  local_18 = waveInGetDevCapsA(0xffffffff,&local_54,0x30);
  uVar5 = extraout_ECX;
  if ((int)local_18 < 0) {
    local_18 = thunk_FUN_00402868(local_18);
    uVar5 = extraout_ECX_00;
  }
  local_14 = 0xffffffff;
  if (-1 < (int)local_c) {
    do {
      uVar2 = local_14;
      if (local_18 == 0) {
        local_10 = FUN_00478a98((int *)&DAT_004d1a80,'\x01',uVar5);
        uVar5 = *in_FS_OFFSET;
        *in_FS_OFFSET = &stack0xffffff80;
        FUN_0040a258(local_54.szPname,(int *)&local_58);
        FUN_00403f2c(local_10 + 1,local_58);
        MVar1 = local_54.vDriverVersion;
        if (0xffff < local_54.vDriverVersion) {
          MVar1 = thunk_FUN_00402868(local_54.vDriverVersion);
        }
        local_1a = (ushort)MVar1;
        FUN_004cc4cc(local_1a,&local_5c);
        FUN_00403f2c(local_10 + 2,local_5c);
        uVar2 = (uint)local_54.wChannels;
        if (0xff < uVar2) {
          uVar2 = thunk_FUN_00402868(uVar2);
        }
        *(char *)(local_10 + 3) = (char)uVar2;
        ppuVar7 = &local_24;
        ppuVar4 = &local_20;
        uVar2 = local_54.dwFormats;
        if ((int)local_54.dwFormats < 0) {
          thunk_FUN_00402868((uint)ppuVar7);
          ppuVar4 = extraout_ECX_01;
          uVar2 = extraout_EDX;
        }
        FUN_004d2a88(local_8,uVar2,(int *)ppuVar4,(int *)ppuVar7);
        FUN_00403f2c(local_10 + 5,local_20);
        FUN_00403f2c(local_10 + 4,local_24);
        (**(code **)(**(int **)(local_8 + 0x24) + 0xc))(*(int **)(local_8 + 0x24),local_10);
        uVar2 = 0;
        *in_FS_OFFSET = uVar5;
      }
      bVar6 = SCARRY4(local_14,1);
      local_14 = local_14 + 1;
      if (bVar6) {
        thunk_FUN_00402868(uVar2);
      }
      MVar3 = waveInGetDevCapsA(local_14,&local_54,0x30);
      uVar5 = extraout_ECX_02;
      if ((int)MVar3 < 0) {
        MVar3 = thunk_FUN_00402868(MVar3);
        uVar5 = extraout_ECX_03;
      }
      local_18 = MVar3;
    } while ((int)local_14 < (int)local_c);
  }
  *in_FS_OFFSET = uStack_74;
  pcStack_6c = FUN_004d2ce2;
  pcStack_70 = (code *)0x4d2ccd;
  FUN_00403efc((int *)&local_5c,2);
  pcStack_70 = (code *)0x4d2cda;
  FUN_00403efc((int *)&local_24,2);
  return;
}


