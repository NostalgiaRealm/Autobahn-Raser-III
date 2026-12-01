
/* ==== FUN_004b78f8 @ 004b78f8 ==== 
 * signature: undefined __register FUN_004b78f8(int param_1)
 * body: 004b78f8-004b79da;004b79ed-004b7a0e
 */

void FUN_004b78f8(int param_1)

{
  uint uVar1;
  MMVERSION MVar2;
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar3;
  tagMIXERCAPSA *pmxcaps;
  UINT cbmxcaps;
  undefined4 uStack_68;
  code *pcStack_64;
  code *pcStack_60;
  undefined4 *local_50;
  tagMIXERCAPSA local_4c;
  int local_1c;
  ushort local_16;
  uint local_14;
  int *local_10;
  UINT local_c;
  int local_8;
  
  pcStack_60 = (code *)&stack0xfffffffc;
  local_50 = (undefined4 *)0x0;
  pcStack_64 = thunk_FUN_004038d4;
  uStack_68 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_68;
  local_8 = param_1;
  local_c = mixerGetNumDevs();
  if ((int)local_c < 0) {
    local_c = thunk_FUN_00402890(local_c);
  }
  uVar1 = local_c - 1;
  if (SBORROW4(local_c,1)) {
    uVar1 = thunk_FUN_00402890(uVar1);
  }
  if (-1 < (int)uVar1) {
    local_1c = uVar1 + 1;
    local_14 = 0;
    do {
      cbmxcaps = 0x30;
      pmxcaps = &local_4c;
      uVar1 = local_14;
      if ((int)local_14 < 0) {
        uVar1 = thunk_FUN_00402890(local_14);
      }
      mixerGetDevCapsA(uVar1,pmxcaps,cbmxcaps);
      local_10 = FUN_0046f174((int *)&DAT_004b6240,'\x01',extraout_ECX);
      uVar3 = *in_FS_OFFSET;
      *in_FS_OFFSET = &stack0xffffff8c;
      FUN_00409d74(local_4c.szPname,(int *)&local_50);
      FUN_00403e84(local_10 + 1,local_50);
      MVar2 = local_4c.vDriverVersion;
      if (0xffff < local_4c.vDriverVersion) {
        MVar2 = thunk_FUN_00402890(local_4c.vDriverVersion);
      }
      local_16 = (ushort)MVar2;
      FUN_004ca854(local_16,&local_50);
      FUN_00403e84(local_10 + 2,local_50);
      (**(code **)(**(int **)(local_8 + 0x34) + 0xc))(*(int **)(local_8 + 0x34),local_10);
      *in_FS_OFFSET = uVar3;
      local_14 = local_14 + 1;
      local_1c = local_1c + -1;
    } while (local_1c != 0);
  }
  *in_FS_OFFSET = uStack_68;
  pcStack_60 = FUN_004b7a16;
  pcStack_64 = (code *)0x4b7a0e;
  FUN_00403e30((int *)&local_50);
  return;
}


