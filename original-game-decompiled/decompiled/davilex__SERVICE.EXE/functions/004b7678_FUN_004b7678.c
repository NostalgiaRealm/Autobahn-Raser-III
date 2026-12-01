
/* ==== FUN_004b7678 @ 004b7678 ==== 
 * signature: undefined __register FUN_004b7678(int param_1)
 * body: 004b7678-004b7753;004b776c-004b7871;004b7884-004b78dc
 */

void FUN_004b7678(int param_1)

{
  MMVERSION MVar1;
  uint uVar2;
  MMRESULT MVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 uVar4;
  undefined4 *in_FS_OFFSET;
  bool bVar5;
  undefined4 **ppuVar6;
  tagMIDIOUTCAPSA *pmoc;
  UINT cbmoc;
  undefined4 uStack_78;
  code *pcStack_74;
  code *pcStack_70;
  int local_60;
  int local_5c;
  undefined1 local_58;
  undefined4 *local_54;
  tagMIDIOUTCAPSA local_50;
  ushort local_1a;
  MMRESULT local_18;
  uint local_14;
  int *local_10;
  UINT local_c;
  int local_8;
  
  pcStack_70 = (code *)&stack0xfffffffc;
  local_54 = (undefined4 *)0x0;
  local_60 = 0;
  pcStack_74 = thunk_FUN_004038d4;
  uStack_78 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_78;
  local_8 = param_1;
  local_c = midiOutGetNumDevs();
  if ((int)local_c < 0) {
    local_c = thunk_FUN_00402890(local_c);
  }
  local_18 = midiOutGetDevCapsA(0xffffffff,&local_50,0x34);
  uVar4 = extraout_ECX;
  if ((int)local_18 < 0) {
    local_18 = thunk_FUN_00402890(local_18);
    uVar4 = extraout_ECX_00;
  }
  local_14 = 0xffffffff;
  if (-1 < (int)local_c) {
    do {
      uVar2 = local_14;
      if (local_18 == 0) {
        local_10 = FUN_0046f174((int *)&DAT_004b61bc,'\x01',uVar4);
        uVar4 = *in_FS_OFFSET;
        *in_FS_OFFSET = &stack0xffffff7c;
        FUN_00409d74(local_50.szPname,(int *)&local_54);
        FUN_00403e84(local_10 + 1,local_54);
        MVar1 = local_50.vDriverVersion;
        if (0xffff < local_50.vDriverVersion) {
          MVar1 = thunk_FUN_00402890(local_50.vDriverVersion);
        }
        local_1a = (ushort)MVar1;
        FUN_004ca854(local_1a,&local_54);
        FUN_00403e84(local_10 + 2,local_54);
        switch(local_50.wTechnology) {
        default:
          FUN_00406310((undefined4 *)PTR_PTR_0050a59c,local_10 + 3);
          break;
        case 1:
          FUN_00406310(&PTR_DAT_004b7660,local_10 + 3);
          break;
        case 2:
          FUN_00406310(&PTR_DAT_004b7670,local_10 + 3);
          break;
        case 3:
          FUN_00406310(&PTR_DAT_004b7668,local_10 + 3);
          break;
        case 4:
          FUN_00406310(&PTR_DAT_004b7650,local_10 + 3);
          break;
        case 5:
          FUN_00406310(&PTR_DAT_004b7658,local_10 + 3);
        }
        ppuVar6 = &local_54;
        FUN_004092b8((uint)local_50.wChannelMask,4,&local_60);
        local_5c = local_60;
        local_58 = 0xb;
        FUN_0040a2bc(&DAT_004b78f4,&local_5c,0,(int *)ppuVar6);
        FUN_00403e84(local_10 + 4,local_54);
        local_10[5] = (uint)local_50.wVoices;
        local_10[6] = (uint)local_50.wNotes;
        *(bool *)(local_10 + 7) = ((byte)local_50.dwSupport & 4) != 0;
        *(bool *)((int)local_10 + 0x1d) = ((byte)local_50.dwSupport & 2) != 0;
        *(bool *)((int)local_10 + 0x1e) = ((byte)local_50.dwSupport & 8) != 0;
        *(bool *)((int)local_10 + 0x1f) = ((byte)local_50.dwSupport & 1) != 0;
        (**(code **)(**(int **)(local_8 + 0x30) + 0xc))(*(int **)(local_8 + 0x30),local_10);
        uVar2 = 0;
        *in_FS_OFFSET = uVar4;
      }
      bVar5 = SCARRY4(local_14,1);
      local_14 = local_14 + 1;
      if (bVar5) {
        thunk_FUN_00402890(uVar2);
      }
      cbmoc = 0x34;
      pmoc = &local_50;
      uVar2 = local_14;
      if ((int)local_14 < 0) {
        uVar2 = thunk_FUN_00402890(local_14);
      }
      MVar3 = midiOutGetDevCapsA(uVar2,pmoc,cbmoc);
      uVar4 = extraout_ECX_01;
      if ((int)MVar3 < 0) {
        MVar3 = thunk_FUN_00402890(MVar3);
        uVar4 = extraout_ECX_02;
      }
      local_18 = MVar3;
    } while ((int)local_14 < (int)local_c);
  }
  *in_FS_OFFSET = uStack_78;
  pcStack_70 = FUN_004b78e4;
  pcStack_74 = (code *)0x4b78d4;
  FUN_00403e30(&local_60);
  pcStack_74 = (code *)0x4b78dc;
  FUN_00403e30((int *)&local_54);
  return;
}


