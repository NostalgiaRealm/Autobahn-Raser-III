
/* ==== FUN_004b74fc @ 004b74fc ==== 
 * signature: undefined __register FUN_004b74fc(int param_1)
 * body: 004b74fc-004b75dc;004b75ef-004b763f
 */

void FUN_004b74fc(int param_1)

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
  undefined4 uStack_64;
  code *pcStack_60;
  code *pcStack_5c;
  undefined4 *local_4c;
  tagMIDIINCAPSA local_48;
  ushort local_1a;
  MMRESULT local_18;
  uint local_14;
  int *local_10;
  UINT local_c;
  int local_8;
  
  pcStack_5c = (code *)&stack0xfffffffc;
  local_4c = (undefined4 *)0x0;
  pcStack_60 = thunk_FUN_004038d4;
  uStack_64 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_64;
  local_8 = param_1;
  local_c = midiInGetNumDevs();
  if ((int)local_c < 0) {
    local_c = thunk_FUN_00402890(local_c);
  }
  local_18 = midiInGetDevCapsA(0xffffffff,&local_48,0x2c);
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
        *in_FS_OFFSET = &stack0xffffff90;
        FUN_00409d74(local_48.szPname,(int *)&local_4c);
        FUN_00403e84(local_10 + 1,local_4c);
        MVar1 = local_48.vDriverVersion;
        if (0xffff < local_48.vDriverVersion) {
          MVar1 = thunk_FUN_00402890(local_48.vDriverVersion);
        }
        local_1a = (ushort)MVar1;
        FUN_004ca854(local_1a,&local_4c);
        FUN_00403e84(local_10 + 2,local_4c);
        (**(code **)(**(int **)(local_8 + 0x2c) + 0xc))(*(int **)(local_8 + 0x2c),local_10);
        uVar2 = 0;
        *in_FS_OFFSET = uVar4;
      }
      bVar5 = SCARRY4(local_14,1);
      local_14 = local_14 + 1;
      if (bVar5) {
        thunk_FUN_00402890(uVar2);
      }
      cbmic = 0x2c;
      pmic = &local_48;
      uVar2 = local_14;
      if ((int)local_14 < 0) {
        uVar2 = thunk_FUN_00402890(local_14);
      }
      MVar3 = midiInGetDevCapsA(uVar2,pmic,cbmic);
      uVar4 = extraout_ECX_01;
      if ((int)MVar3 < 0) {
        MVar3 = thunk_FUN_00402890(MVar3);
        uVar4 = extraout_ECX_02;
      }
      local_18 = MVar3;
    } while ((int)local_14 < (int)local_c);
  }
  *in_FS_OFFSET = uStack_64;
  pcStack_5c = FUN_004b7647;
  pcStack_60 = (code *)0x4b763f;
  FUN_00403e30((int *)&local_4c);
  return;
}


