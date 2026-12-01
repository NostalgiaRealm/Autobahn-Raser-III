
/* ==== FUN_004b7a30 @ 004b7a30 ==== 
 * signature: undefined __register FUN_004b7a30(int param_1)
 * body: 004b7a30-004b7b6e;004b7b81-004b7ba2
 */

void FUN_004b7a30(int param_1)

{
  uint uVar1;
  MMVERSION MVar2;
  undefined1 *extraout_ECX;
  undefined1 *extraout_ECX_00;
  undefined1 *extraout_ECX_01;
  undefined1 *puVar3;
  undefined4 *in_FS_OFFSET;
  tagAUXCAPSA *pac;
  UINT cbac;
  undefined4 uStack_74;
  code *pcStack_70;
  undefined1 *puStack_6c;
  undefined4 uStack_68;
  code *pcStack_64;
  code *pcStack_60;
  undefined4 *local_50;
  tagAUXCAPSA local_4c;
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
  puStack_6c = (undefined1 *)0x4b7a54;
  local_8 = param_1;
  local_c = auxGetNumDevs();
  puVar3 = extraout_ECX;
  if ((int)local_c < 0) {
    puStack_6c = (undefined1 *)0x4b7a5d;
    local_c = thunk_FUN_00402890(local_c);
    puVar3 = extraout_ECX_00;
  }
  uVar1 = local_c - 1;
  if (SBORROW4(local_c,1)) {
    puStack_6c = (undefined1 *)0x4b7a6d;
    uVar1 = thunk_FUN_00402890(uVar1);
    puVar3 = extraout_ECX_01;
  }
  if (-1 < (int)uVar1) {
    local_1c = uVar1 + 1;
    local_14 = 0;
    do {
      puStack_6c = (undefined1 *)0x4b7a8c;
      local_10 = FUN_0046f174((int *)&DAT_004b62b4,'\x01',puVar3);
      pcStack_70 = thunk_FUN_004036cc;
      uStack_74 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_74;
      cbac = 0x30;
      pac = &local_4c;
      uVar1 = local_14;
      puStack_6c = &stack0xfffffffc;
      if ((int)local_14 < 0) {
        puStack_6c = &stack0xfffffffc;
        uVar1 = thunk_FUN_00402890(local_14);
      }
      auxGetDevCapsA(uVar1,pac,cbac);
      FUN_00409d74(local_4c.szPname,(int *)&local_50);
      FUN_00403e84(local_10 + 1,local_50);
      MVar2 = local_4c.vDriverVersion;
      if (0xffff < local_4c.vDriverVersion) {
        MVar2 = thunk_FUN_00402890(local_4c.vDriverVersion);
      }
      local_16 = (ushort)MVar2;
      FUN_004ca854(local_16,&local_50);
      FUN_00403e84(local_10 + 2,local_50);
      if (local_4c.wTechnology == 1) {
        FUN_00406310(&PTR_DAT_004b7a28,local_10 + 3);
      }
      else if (local_4c.wTechnology == 2) {
        FUN_00406310(&PTR_DAT_004b7a20,local_10 + 3);
      }
      else {
        FUN_00406310((undefined4 *)PTR_PTR_0050a59c,local_10 + 3);
      }
      *(bool *)(local_10 + 4) = ((byte)local_4c.dwSupport & 2) != 0;
      *(bool *)((int)local_10 + 0x11) = ((byte)local_4c.dwSupport & 1) != 0;
      (**(code **)(**(int **)(local_8 + 0x38) + 0xc))(*(int **)(local_8 + 0x38),local_10);
      *in_FS_OFFSET = uStack_74;
      local_14 = local_14 + 1;
      local_1c = local_1c + -1;
      puVar3 = puStack_6c;
    } while (local_1c != 0);
  }
  *in_FS_OFFSET = uStack_68;
  pcStack_60 = FUN_004b7baa;
  pcStack_64 = (code *)0x4b7ba2;
  FUN_00403e30((int *)&local_50);
  return;
}


