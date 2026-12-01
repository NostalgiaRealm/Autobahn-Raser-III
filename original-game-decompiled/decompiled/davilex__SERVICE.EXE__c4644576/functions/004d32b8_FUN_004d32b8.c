
/* ==== FUN_004d32b8 @ 004d32b8 ==== 
 * signature: undefined __register FUN_004d32b8(int param_1)
 * body: 004d32b8-004d339d;004d33b0-004d33d6
 */

void FUN_004d32b8(int param_1)

{
  uint uVar1;
  MMVERSION MVar2;
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar3;
  tagMIXERCAPSA *pmxcaps;
  UINT cbmxcaps;
  undefined4 uStack_6c;
  code *pcStack_68;
  code *pcStack_64;
  undefined4 *local_54;
  undefined4 *local_50;
  tagMIXERCAPSA local_4c;
  int local_1c;
  ushort local_16;
  uint local_14;
  int *local_10;
  UINT local_c;
  int local_8;
  
  pcStack_64 = (code *)&stack0xfffffffc;
  local_54 = (undefined4 *)0x0;
  local_50 = (undefined4 *)0x0;
  pcStack_68 = thunk_FUN_0040391c;
  uStack_6c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_6c;
  local_8 = param_1;
  local_c = mixerGetNumDevs();
  if ((int)local_c < 0) {
    local_c = thunk_FUN_00402868(local_c);
  }
  uVar1 = local_c - 1;
  if (SBORROW4(local_c,1)) {
    uVar1 = thunk_FUN_00402868(uVar1);
  }
  if (-1 < (int)uVar1) {
    local_1c = uVar1 + 1;
    local_14 = 0;
    do {
      cbmxcaps = 0x30;
      pmxcaps = &local_4c;
      uVar1 = local_14;
      if ((int)local_14 < 0) {
        uVar1 = thunk_FUN_00402868(local_14);
      }
      mixerGetDevCapsA(uVar1,pmxcaps,cbmxcaps);
      local_10 = FUN_00478a98((int *)&DAT_004d1b88,'\x01',extraout_ECX);
      uVar3 = *in_FS_OFFSET;
      *in_FS_OFFSET = &stack0xffffff88;
      FUN_0040a258(local_4c.szPname,(int *)&local_50);
      FUN_00403f2c(local_10 + 1,local_50);
      MVar2 = local_4c.vDriverVersion;
      if (0xffff < local_4c.vDriverVersion) {
        MVar2 = thunk_FUN_00402868(local_4c.vDriverVersion);
      }
      local_16 = (ushort)MVar2;
      FUN_004cc4cc(local_16,&local_54);
      FUN_00403f2c(local_10 + 2,local_54);
      (**(code **)(**(int **)(local_8 + 0x34) + 0xc))(*(int **)(local_8 + 0x34),local_10);
      *in_FS_OFFSET = uVar3;
      local_14 = local_14 + 1;
      local_1c = local_1c + -1;
    } while (local_1c != 0);
  }
  *in_FS_OFFSET = uStack_6c;
  pcStack_64 = FUN_004d33de;
  pcStack_68 = (code *)0x4d33d6;
  FUN_00403efc((int *)&local_54,2);
  return;
}


