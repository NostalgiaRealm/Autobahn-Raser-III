
/* ==== FUN_004d2cec @ 004d2cec ==== 
 * signature: undefined __register FUN_004d2cec(int param_1)
 * body: 004d2cec-004d2e22;004d2e35-004d2e97
 */

void FUN_004d2cec(int param_1)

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
  tagWAVEOUTCAPSA *pwoc;
  UINT cbwoc;
  undefined4 uStack_78;
  code *pcStack_74;
  code *pcStack_70;
  undefined4 *local_60;
  undefined4 *local_5c;
  tagWAVEOUTCAPSA local_58;
  undefined4 *local_24;
  undefined4 *local_20;
  ushort local_1a;
  MMRESULT local_18;
  uint local_14;
  int *local_10;
  UINT local_c;
  int local_8;
  
  pcStack_70 = (code *)&stack0xfffffffc;
  local_60 = (undefined4 *)0x0;
  local_5c = (undefined4 *)0x0;
  local_20 = (undefined4 *)0x0;
  local_24 = (undefined4 *)0x0;
  pcStack_74 = thunk_FUN_0040391c;
  uStack_78 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_78;
  local_8 = param_1;
  local_c = waveOutGetNumDevs();
  if ((int)local_c < 0) {
    local_c = thunk_FUN_00402868(local_c);
  }
  local_18 = waveOutGetDevCapsA(0xffffffff,&local_58,0x34);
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
        *in_FS_OFFSET = &stack0xffffff7c;
        FUN_0040a258(local_58.szPname,(int *)&local_5c);
        FUN_00403f2c(local_10 + 1,local_5c);
        MVar1 = local_58.vDriverVersion;
        if (0xffff < local_58.vDriverVersion) {
          MVar1 = thunk_FUN_00402868(local_58.vDriverVersion);
        }
        local_1a = (ushort)MVar1;
        FUN_004cc4cc(local_1a,&local_60);
        FUN_00403f2c(local_10 + 2,local_60);
        uVar2 = (uint)local_58.wChannels;
        if (0xff < uVar2) {
          uVar2 = thunk_FUN_00402868(uVar2);
        }
        *(char *)(local_10 + 3) = (char)uVar2;
        ppuVar7 = &local_24;
        ppuVar4 = &local_20;
        uVar2 = local_58.dwFormats;
        if ((int)local_58.dwFormats < 0) {
          thunk_FUN_00402868((uint)ppuVar7);
          ppuVar4 = extraout_ECX_01;
          uVar2 = extraout_EDX;
        }
        FUN_004d2a88(local_8,uVar2,(int *)ppuVar4,(int *)ppuVar7);
        FUN_00403f2c(local_10 + 5,local_20);
        FUN_00403f2c(local_10 + 4,local_24);
        (**(code **)(**(int **)(local_8 + 0x28) + 0xc))(*(int **)(local_8 + 0x28),local_10);
        uVar2 = 0;
        *in_FS_OFFSET = uVar5;
      }
      bVar6 = SCARRY4(local_14,1);
      local_14 = local_14 + 1;
      if (bVar6) {
        thunk_FUN_00402868(uVar2);
      }
      cbwoc = 0x34;
      pwoc = &local_58;
      uVar2 = local_14;
      if ((int)local_14 < 0) {
        uVar2 = thunk_FUN_00402868(local_14);
      }
      MVar3 = waveOutGetDevCapsA(uVar2,pwoc,cbwoc);
      uVar5 = extraout_ECX_02;
      if ((int)MVar3 < 0) {
        MVar3 = thunk_FUN_00402868(MVar3);
        uVar5 = extraout_ECX_03;
      }
      local_18 = MVar3;
    } while ((int)local_14 < (int)local_c);
  }
  *in_FS_OFFSET = uStack_78;
  pcStack_70 = FUN_004d2e9f;
  pcStack_74 = (code *)0x4d2e8a;
  FUN_00403efc((int *)&local_60,2);
  pcStack_74 = (code *)0x4d2e97;
  FUN_00403efc((int *)&local_24,2);
  return;
}


