
/* ==== FUN_004d2ea8 @ 004d2ea8 ==== 
 * signature: undefined __register FUN_004d2ea8(int param_1)
 * body: 004d2ea8-004d2f8b;004d2f9e-004d2ff3
 */

void FUN_004d2ea8(int param_1)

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
  tagMIDIINCAPSA *pmic;
  UINT cbmic;
  undefined4 uStack_68;
  code *pcStack_64;
  code *pcStack_60;
  undefined4 *local_50;
  undefined4 *local_4c;
  tagMIDIINCAPSA local_48;
  ushort local_1a;
  MMRESULT local_18;
  uint local_14;
  int *local_10;
  UINT local_c;
  int local_8;
  
  pcStack_60 = (code *)&stack0xfffffffc;
  local_50 = (undefined4 *)0x0;
  local_4c = (undefined4 *)0x0;
  pcStack_64 = thunk_FUN_0040391c;
  uStack_68 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_68;
  local_8 = param_1;
  local_c = midiInGetNumDevs();
  if ((int)local_c < 0) {
    local_c = thunk_FUN_00402868(local_c);
  }
  local_18 = midiInGetDevCapsA(0xffffffff,&local_48,0x2c);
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
        *in_FS_OFFSET = &stack0xffffff8c;
        FUN_0040a258(local_48.szPname,(int *)&local_4c);
        FUN_00403f2c(local_10 + 1,local_4c);
        MVar1 = local_48.vDriverVersion;
        if (0xffff < local_48.vDriverVersion) {
          MVar1 = thunk_FUN_00402868(local_48.vDriverVersion);
        }
        local_1a = (ushort)MVar1;
        FUN_004cc4cc(local_1a,&local_50);
        FUN_00403f2c(local_10 + 2,local_50);
        (**(code **)(**(int **)(local_8 + 0x2c) + 0xc))(*(int **)(local_8 + 0x2c),local_10);
        uVar2 = 0;
        *in_FS_OFFSET = uVar4;
      }
      bVar5 = SCARRY4(local_14,1);
      local_14 = local_14 + 1;
      if (bVar5) {
        thunk_FUN_00402868(uVar2);
      }
      cbmic = 0x2c;
      pmic = &local_48;
      uVar2 = local_14;
      if ((int)local_14 < 0) {
        uVar2 = thunk_FUN_00402868(local_14);
      }
      MVar3 = midiInGetDevCapsA(uVar2,pmic,cbmic);
      uVar4 = extraout_ECX_01;
      if ((int)MVar3 < 0) {
        MVar3 = thunk_FUN_00402868(MVar3);
        uVar4 = extraout_ECX_02;
      }
      local_18 = MVar3;
    } while ((int)local_14 < (int)local_c);
  }
  *in_FS_OFFSET = uStack_68;
  pcStack_60 = FUN_004d2ffb;
  pcStack_64 = (code *)0x4d2ff3;
  FUN_00403efc((int *)&local_50,2);
  return;
}


