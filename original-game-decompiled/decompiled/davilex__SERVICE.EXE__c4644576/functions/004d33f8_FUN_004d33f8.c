
/* ==== FUN_004d33f8 @ 004d33f8 ==== 
 * signature: undefined __register FUN_004d33f8(int param_1)
 * body: 004d33f8-004d3539;004d354c-004d3572
 */

void FUN_004d33f8(int param_1)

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
  undefined4 uStack_78;
  code *pcStack_74;
  undefined1 *puStack_70;
  undefined4 uStack_6c;
  code *pcStack_68;
  code *pcStack_64;
  undefined4 *local_54;
  undefined4 *local_50;
  tagAUXCAPSA local_4c;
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
  puStack_70 = (undefined1 *)0x4d341f;
  local_8 = param_1;
  local_c = auxGetNumDevs();
  puVar3 = extraout_ECX;
  if ((int)local_c < 0) {
    puStack_70 = (undefined1 *)0x4d3428;
    local_c = thunk_FUN_00402868(local_c);
    puVar3 = extraout_ECX_00;
  }
  uVar1 = local_c - 1;
  if (SBORROW4(local_c,1)) {
    puStack_70 = (undefined1 *)0x4d3438;
    uVar1 = thunk_FUN_00402868(uVar1);
    puVar3 = extraout_ECX_01;
  }
  if (-1 < (int)uVar1) {
    local_1c = uVar1 + 1;
    local_14 = 0;
    do {
      puStack_70 = (undefined1 *)0x4d3457;
      local_10 = FUN_00478a98((int *)&DAT_004d1bfc,'\x01',puVar3);
      pcStack_74 = thunk_FUN_00403668;
      uStack_78 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_78;
      cbac = 0x30;
      pac = &local_4c;
      uVar1 = local_14;
      puStack_70 = &stack0xfffffffc;
      if ((int)local_14 < 0) {
        puStack_70 = &stack0xfffffffc;
        uVar1 = thunk_FUN_00402868(local_14);
      }
      auxGetDevCapsA(uVar1,pac,cbac);
      FUN_0040a258(local_4c.szPname,(int *)&local_50);
      FUN_00403f2c(local_10 + 1,local_50);
      MVar2 = local_4c.vDriverVersion;
      if (0xffff < local_4c.vDriverVersion) {
        MVar2 = thunk_FUN_00402868(local_4c.vDriverVersion);
      }
      local_16 = (ushort)MVar2;
      FUN_004cc4cc(local_16,&local_54);
      FUN_00403f2c(local_10 + 2,local_54);
      if (local_4c.wTechnology == 1) {
        FUN_004065fc(&PTR_DAT_004d33f0,local_10 + 3);
      }
      else if (local_4c.wTechnology == 2) {
        FUN_004065fc(&PTR_DAT_004d33e8,local_10 + 3);
      }
      else {
        FUN_004065fc((undefined4 *)PTR_PTR_00524238,local_10 + 3);
      }
      *(bool *)(local_10 + 4) = ((byte)local_4c.dwSupport & 2) != 0;
      *(bool *)((int)local_10 + 0x11) = ((byte)local_4c.dwSupport & 1) != 0;
      (**(code **)(**(int **)(local_8 + 0x38) + 0xc))(*(int **)(local_8 + 0x38),local_10);
      *in_FS_OFFSET = uStack_78;
      local_14 = local_14 + 1;
      local_1c = local_1c + -1;
      puVar3 = puStack_70;
    } while (local_1c != 0);
  }
  *in_FS_OFFSET = uStack_6c;
  pcStack_64 = FUN_004d357a;
  pcStack_68 = (code *)0x4d3572;
  FUN_00403efc((int *)&local_54,2);
  return;
}


