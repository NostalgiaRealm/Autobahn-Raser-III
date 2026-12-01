
/* ==== FUN_004d302c @ 004d302c ==== 
 * signature: undefined __register FUN_004d302c(int param_1)
 * body: 004d302c-004d310d;004d3126-004d322b;004d323e-004d329b
 */

void FUN_004d302c(int param_1)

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
  undefined4 uStack_80;
  code *pcStack_7c;
  code *pcStack_78;
  int local_68;
  int local_64;
  undefined1 local_60;
  undefined4 *local_5c;
  undefined4 *local_58;
  undefined4 *local_54;
  tagMIDIOUTCAPSA local_50;
  ushort local_1a;
  MMRESULT local_18;
  uint local_14;
  int *local_10;
  UINT local_c;
  int local_8;
  
  pcStack_78 = (code *)&stack0xfffffffc;
  local_5c = (undefined4 *)0x0;
  local_68 = 0;
  local_58 = (undefined4 *)0x0;
  local_54 = (undefined4 *)0x0;
  pcStack_7c = thunk_FUN_0040391c;
  uStack_80 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_80;
  local_8 = param_1;
  local_c = midiOutGetNumDevs();
  if ((int)local_c < 0) {
    local_c = thunk_FUN_00402868(local_c);
  }
  local_18 = midiOutGetDevCapsA(0xffffffff,&local_50,0x34);
  uVar4 = extraout_ECX;
  if ((int)local_18 < 0) {
    local_18 = thunk_FUN_00402868(local_18);
    uVar4 = extraout_ECX_00;
  }
  local_14 = 0xffffffff;
  if (-1 < (int)local_c) {
    do {
      uVar2 = local_14;
      if (local_18 == 0) {
        local_10 = FUN_00478a98((int *)&DAT_004d1b04,'\x01',uVar4);
        uVar4 = *in_FS_OFFSET;
        *in_FS_OFFSET = &stack0xffffff74;
        FUN_0040a258(local_50.szPname,(int *)&local_54);
        FUN_00403f2c(local_10 + 1,local_54);
        MVar1 = local_50.vDriverVersion;
        if (0xffff < local_50.vDriverVersion) {
          MVar1 = thunk_FUN_00402868(local_50.vDriverVersion);
        }
        local_1a = (ushort)MVar1;
        FUN_004cc4cc(local_1a,&local_58);
        FUN_00403f2c(local_10 + 2,local_58);
        switch(local_50.wTechnology) {
        default:
          FUN_004065fc((undefined4 *)PTR_PTR_00524238,local_10 + 3);
          break;
        case 1:
          FUN_004065fc(&PTR_DAT_004d3014,local_10 + 3);
          break;
        case 2:
          FUN_004065fc(&PTR_DAT_004d3024,local_10 + 3);
          break;
        case 3:
          FUN_004065fc(&PTR_DAT_004d301c,local_10 + 3);
          break;
        case 4:
          FUN_004065fc(&PTR_DAT_004d3004,local_10 + 3);
          break;
        case 5:
          FUN_004065fc(&PTR_DAT_004d300c,local_10 + 3);
        }
        ppuVar6 = &local_5c;
        FUN_004096d8((uint)local_50.wChannelMask,4,&local_68);
        local_64 = local_68;
        local_60 = 0xb;
        FUN_0040a7a0(&DAT_004d32b4,&local_64,0,ppuVar6);
        FUN_00403f2c(local_10 + 4,local_5c);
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
        thunk_FUN_00402868(uVar2);
      }
      cbmoc = 0x34;
      pmoc = &local_50;
      uVar2 = local_14;
      if ((int)local_14 < 0) {
        uVar2 = thunk_FUN_00402868(local_14);
      }
      MVar3 = midiOutGetDevCapsA(uVar2,pmoc,cbmoc);
      uVar4 = extraout_ECX_01;
      if ((int)MVar3 < 0) {
        MVar3 = thunk_FUN_00402868(MVar3);
        uVar4 = extraout_ECX_02;
      }
      local_18 = MVar3;
    } while ((int)local_14 < (int)local_c);
  }
  *in_FS_OFFSET = uStack_80;
  pcStack_78 = FUN_004d32a3;
  pcStack_7c = (code *)0x4d328e;
  FUN_00403ed8(&local_68);
  pcStack_7c = (code *)0x4d329b;
  FUN_00403efc((int *)&local_5c,3);
  return;
}


