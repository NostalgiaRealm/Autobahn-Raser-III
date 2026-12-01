
/* ==== FUN_004b7348 @ 004b7348 ==== 
 * signature: undefined __register FUN_004b7348(int param_1)
 * body: 004b7348-004b747b;004b748e-004b74eb
 */

void FUN_004b7348(int param_1)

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
  undefined4 uStack_74;
  code *pcStack_70;
  code *pcStack_6c;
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
  
  pcStack_6c = (code *)&stack0xfffffffc;
  local_5c = (undefined4 *)0x0;
  local_20 = (undefined4 *)0x0;
  local_24 = (undefined4 *)0x0;
  pcStack_70 = thunk_FUN_004038d4;
  uStack_74 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_74;
  local_8 = param_1;
  local_c = waveOutGetNumDevs();
  if ((int)local_c < 0) {
    local_c = thunk_FUN_00402890(local_c);
  }
  local_18 = waveOutGetDevCapsA(0xffffffff,&local_58,0x34);
  uVar5 = extraout_ECX;
  if ((int)local_18 < 0) {
    local_18 = thunk_FUN_00402890(local_18);
    uVar5 = extraout_ECX_00;
  }
  local_14 = 0xffffffff;
  if (-1 < (int)local_c) {
    do {
      uVar2 = local_14;
      if (local_18 == 0) {
        local_10 = FUN_0046f174((int *)&DAT_004b6138,'\x01',uVar5);
        uVar5 = *in_FS_OFFSET;
        *in_FS_OFFSET = &stack0xffffff80;
        FUN_00409d74(local_58.szPname,(int *)&local_5c);
        FUN_00403e84(local_10 + 1,local_5c);
        MVar1 = local_58.vDriverVersion;
        if (0xffff < local_58.vDriverVersion) {
          MVar1 = thunk_FUN_00402890(local_58.vDriverVersion);
        }
        local_1a = (ushort)MVar1;
        FUN_004ca854(local_1a,&local_5c);
        FUN_00403e84(local_10 + 2,local_5c);
        uVar2 = (uint)local_58.wChannels;
        if (0xff < uVar2) {
          uVar2 = thunk_FUN_00402890(uVar2);
        }
        *(char *)(local_10 + 3) = (char)uVar2;
        ppuVar7 = &local_24;
        ppuVar4 = &local_20;
        uVar2 = local_58.dwFormats;
        if ((int)local_58.dwFormats < 0) {
          thunk_FUN_00402890((uint)ppuVar7);
          ppuVar4 = extraout_ECX_01;
          uVar2 = extraout_EDX;
        }
        FUN_004b70ec(local_8,uVar2,(int *)ppuVar4,(int *)ppuVar7);
        FUN_00403e84(local_10 + 5,local_20);
        FUN_00403e84(local_10 + 4,local_24);
        (**(code **)(**(int **)(local_8 + 0x28) + 0xc))(*(int **)(local_8 + 0x28),local_10);
        uVar2 = 0;
        *in_FS_OFFSET = uVar5;
      }
      bVar6 = SCARRY4(local_14,1);
      local_14 = local_14 + 1;
      if (bVar6) {
        thunk_FUN_00402890(uVar2);
      }
      cbwoc = 0x34;
      pwoc = &local_58;
      uVar2 = local_14;
      if ((int)local_14 < 0) {
        uVar2 = thunk_FUN_00402890(local_14);
      }
      MVar3 = waveOutGetDevCapsA(uVar2,pwoc,cbwoc);
      uVar5 = extraout_ECX_02;
      if ((int)MVar3 < 0) {
        MVar3 = thunk_FUN_00402890(MVar3);
        uVar5 = extraout_ECX_03;
      }
      local_18 = MVar3;
    } while ((int)local_14 < (int)local_c);
  }
  *in_FS_OFFSET = uStack_74;
  pcStack_6c = FUN_004b74f3;
  pcStack_70 = (code *)0x4b74de;
  FUN_00403e30((int *)&local_5c);
  pcStack_70 = (code *)0x4b74eb;
  FUN_00403e54((int *)&local_24,2);
  return;
}


