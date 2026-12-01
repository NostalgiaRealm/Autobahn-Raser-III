
/* ==== FUN_004b719c @ 004b719c ==== 
 * signature: undefined __register FUN_004b719c(int param_1)
 * body: 004b719c-004b72cf;004b72e2-004b7336
 */

void FUN_004b719c(int param_1)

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
  undefined4 uStack_70;
  code *pcStack_6c;
  code *pcStack_68;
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
  
  pcStack_68 = (code *)&stack0xfffffffc;
  local_58 = (undefined4 *)0x0;
  local_20 = (undefined4 *)0x0;
  local_24 = (undefined4 *)0x0;
  pcStack_6c = thunk_FUN_004038d4;
  uStack_70 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_70;
  local_8 = param_1;
  local_c = waveInGetNumDevs();
  if ((int)local_c < 0) {
    local_c = thunk_FUN_00402890(local_c);
  }
  local_18 = waveInGetDevCapsA(0xffffffff,&local_54,0x30);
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
        *in_FS_OFFSET = &stack0xffffff84;
        FUN_00409d74(local_54.szPname,(int *)&local_58);
        FUN_00403e84(local_10 + 1,local_58);
        MVar1 = local_54.vDriverVersion;
        if (0xffff < local_54.vDriverVersion) {
          MVar1 = thunk_FUN_00402890(local_54.vDriverVersion);
        }
        local_1a = (ushort)MVar1;
        FUN_004ca854(local_1a,&local_58);
        FUN_00403e84(local_10 + 2,local_58);
        uVar2 = (uint)local_54.wChannels;
        if (0xff < uVar2) {
          uVar2 = thunk_FUN_00402890(uVar2);
        }
        *(char *)(local_10 + 3) = (char)uVar2;
        ppuVar7 = &local_24;
        ppuVar4 = &local_20;
        uVar2 = local_54.dwFormats;
        if ((int)local_54.dwFormats < 0) {
          thunk_FUN_00402890((uint)ppuVar7);
          ppuVar4 = extraout_ECX_01;
          uVar2 = extraout_EDX;
        }
        FUN_004b70ec(local_8,uVar2,(int *)ppuVar4,(int *)ppuVar7);
        FUN_00403e84(local_10 + 5,local_20);
        FUN_00403e84(local_10 + 4,local_24);
        (**(code **)(**(int **)(local_8 + 0x24) + 0xc))(*(int **)(local_8 + 0x24),local_10);
        uVar2 = 0;
        *in_FS_OFFSET = uVar5;
      }
      bVar6 = SCARRY4(local_14,1);
      local_14 = local_14 + 1;
      if (bVar6) {
        thunk_FUN_00402890(uVar2);
      }
      MVar3 = waveInGetDevCapsA(local_14,&local_54,0x30);
      uVar5 = extraout_ECX_02;
      if ((int)MVar3 < 0) {
        MVar3 = thunk_FUN_00402890(MVar3);
        uVar5 = extraout_ECX_03;
      }
      local_18 = MVar3;
    } while ((int)local_14 < (int)local_c);
  }
  *in_FS_OFFSET = uStack_70;
  pcStack_68 = FUN_004b733e;
  pcStack_6c = (code *)0x4b7329;
  FUN_00403e30((int *)&local_58);
  pcStack_6c = (code *)0x4b7336;
  FUN_00403e54((int *)&local_24,2);
  return;
}


