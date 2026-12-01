
/* ==== FUN_004cb070 @ 004cb070 ==== 
 * signature: undefined __register FUN_004cb070(undefined4 * param_1)
 * body: 004cb070-004cb20c;004cb217-004cb22d;004cb23c-004cb26d
 */

void FUN_004cb070(undefined4 *param_1)

{
  uint *puVar1;
  DWORD DVar2;
  undefined4 *in_FS_OFFSET;
  bool bVar3;
  undefined4 uStack_198;
  code *pcStack_194;
  undefined4 *puStack_190;
  uint *puStack_18c;
  code *pcStack_188;
  undefined1 *puStack_184;
  undefined4 uStack_180;
  code *pcStack_17c;
  code *pcStack_178;
  undefined4 *local_168;
  WORD local_164 [6];
  uint *local_158;
  char local_9;
  undefined4 *local_8;
  
  local_168 = (undefined4 *)0x0;
  pcStack_178 = (code *)0x4cb08f;
  local_8 = param_1;
  FUN_00404260((int)param_1);
  pcStack_178 = (code *)0x4cb0a0;
  FUN_004046d0((int)local_164,(int)&DAT_004082d4);
  pcStack_17c = thunk_FUN_004038d4;
  uStack_180 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_180;
  pcStack_188 = thunk_FUN_004036cc;
  puStack_18c = (uint *)*in_FS_OFFSET;
  *in_FS_OFFSET = &puStack_18c;
  local_9 = '\x01';
  puStack_190 = (undefined4 *)0x4cb0d3;
  puStack_184 = &stack0xfffffffc;
  pcStack_178 = (code *)&stack0xfffffffc;
  FUN_004040f8((int *)&local_168,local_8,(undefined4 *)&DAT_004cb288);
  puStack_190 = (undefined4 *)0x4cb0e9;
  DVar2 = FUN_00409614((undefined *)local_168,0x20,local_164);
  puVar1 = puStack_18c;
  puStack_18c = local_158;
  puStack_190 = local_8;
  while (local_158 = puStack_18c, local_8 = puStack_190, DVar2 == 0) {
    pcStack_194 = (code *)&DAT_004cb298;
    FUN_0040416c((int *)&local_168,3);
    local_9 = FUN_00409698((undefined *)local_168);
    puVar1 = puStack_18c;
    if (!(bool)local_9) break;
    DVar2 = FUN_00409664(local_164);
    puVar1 = puStack_18c;
    puStack_18c = local_158;
    puStack_190 = local_8;
  }
  puStack_18c = puVar1;
  puStack_190 = (undefined4 *)0x4cb139;
  FUN_00409688((int)local_164);
  if (local_9 != '\0') {
    puStack_190 = (undefined4 *)0x4cb156;
    FUN_004040f8((int *)&local_168,local_8,(undefined4 *)&DAT_004cb288);
    puStack_190 = (undefined4 *)0x4cb16c;
    DVar2 = FUN_00409614((undefined *)local_168,0x10,local_164);
    while (bVar3 = DVar2 == 0, bVar3) {
      puStack_190 = (undefined4 *)0x4cb180;
      FUN_004041bc(local_158,(uint *)&DAT_004cb2a4);
      if (!bVar3) {
        puStack_190 = (undefined4 *)0x4cb192;
        FUN_004041bc(local_158,(uint *)&DAT_004cb2b0);
        if (!bVar3) {
          puStack_190 = local_8;
          pcStack_194 = (code *)&DAT_004cb298;
          puStack_18c = local_158;
          FUN_0040416c((int *)&local_168,3);
          local_9 = FUN_004cb070(local_168);
        }
      }
      if (local_9 == '\0') break;
      puStack_190 = (undefined4 *)0x4cb1d1;
      DVar2 = FUN_00409664(local_164);
    }
    puStack_190 = (undefined4 *)0x4cb1e0;
    FUN_00409688((int)local_164);
    if (local_9 != '\0') {
      pcStack_194 = thunk_FUN_004036cc;
      uStack_198 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_198;
      puStack_190 = (undefined4 *)&stack0xfffffffc;
      FUN_00402910(&DAT_004cb2b0);
      FUN_004028d4();
      *in_FS_OFFSET = uStack_198;
      puStack_190 = (undefined4 *)0x4cb21f;
      FUN_00402c88((undefined *)local_8);
      puStack_190 = (undefined4 *)0x4cb224;
      FUN_004028d4();
    }
  }
  *in_FS_OFFSET = puStack_18c;
  *in_FS_OFFSET = uStack_180;
  pcStack_178 = FUN_004cb275;
  pcStack_17c = (code *)0x4cb254;
  FUN_00403e30((int *)&local_168);
  pcStack_17c = (code *)0x4cb265;
  FUN_0040479c((int)local_164,(int)&DAT_004082d4);
  pcStack_17c = (code *)0x4cb26d;
  FUN_00403e30((int *)&local_8);
  return;
}


