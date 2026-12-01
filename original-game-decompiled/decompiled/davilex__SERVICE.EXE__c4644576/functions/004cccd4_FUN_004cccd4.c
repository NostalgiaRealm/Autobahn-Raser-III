
/* ==== FUN_004cccd4 @ 004cccd4 ==== 
 * signature: undefined __register FUN_004cccd4(undefined4 * param_1)
 * body: 004cccd4-004cce82;004cce8d-004ccea3;004cceb2-004ccee8
 */

void FUN_004cccd4(undefined4 *param_1)

{
  uint *puVar1;
  DWORD DVar2;
  undefined4 *in_FS_OFFSET;
  bool bVar3;
  undefined4 uStack_1a4;
  code *pcStack_1a0;
  undefined4 *puStack_19c;
  uint *puStack_198;
  code *pcStack_194;
  undefined1 *puStack_190;
  undefined4 uStack_18c;
  code *pcStack_188;
  code *pcStack_184;
  undefined4 *local_174;
  undefined *local_170;
  undefined *local_16c;
  undefined *local_168;
  WORD local_164 [6];
  uint *local_158;
  char local_9;
  undefined4 *local_8;
  
  local_174 = (undefined4 *)0x0;
  local_170 = (undefined *)0x0;
  local_16c = (undefined *)0x0;
  local_168 = (undefined *)0x0;
  pcStack_184 = (code *)0x4ccd05;
  local_8 = param_1;
  FUN_00404328((int)param_1);
  pcStack_184 = (code *)0x4ccd16;
  FUN_00404818((int)local_164,(int)&DAT_004085f8);
  pcStack_188 = thunk_FUN_0040391c;
  uStack_18c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18c;
  pcStack_194 = thunk_FUN_00403668;
  puStack_198 = (uint *)*in_FS_OFFSET;
  *in_FS_OFFSET = &puStack_198;
  local_9 = '\x01';
  puStack_19c = (undefined4 *)0x4ccd49;
  puStack_190 = &stack0xfffffffc;
  pcStack_184 = (code *)&stack0xfffffffc;
  FUN_004041c0((int *)&local_168,local_8,(undefined4 *)&DAT_004ccf04);
  puStack_19c = (undefined4 *)0x4ccd5f;
  DVar2 = FUN_004099f8(local_168,0x20,local_164);
  puVar1 = puStack_198;
  puStack_198 = local_158;
  puStack_19c = local_8;
  while (local_158 = puStack_198, local_8 = puStack_19c, DVar2 == 0) {
    pcStack_1a0 = (code *)&DAT_004ccf14;
    FUN_00404234((int *)&local_16c,3);
    local_9 = FUN_00409a88(local_16c);
    puVar1 = puStack_198;
    if (!(bool)local_9) break;
    DVar2 = FUN_00409a48(local_164);
    puVar1 = puStack_198;
    puStack_198 = local_158;
    puStack_19c = local_8;
  }
  puStack_198 = puVar1;
  puStack_19c = (undefined4 *)0x4ccdaf;
  FUN_00409a6c((int)local_164);
  if (local_9 != '\0') {
    puStack_19c = (undefined4 *)0x4ccdcc;
    FUN_004041c0((int *)&local_170,local_8,(undefined4 *)&DAT_004ccf04);
    puStack_19c = (undefined4 *)0x4ccde2;
    DVar2 = FUN_004099f8(local_170,0x10,local_164);
    while (bVar3 = DVar2 == 0, bVar3) {
      puStack_19c = (undefined4 *)0x4ccdf6;
      FUN_00404284(local_158,(uint *)&DAT_004ccf20);
      if (!bVar3) {
        puStack_19c = (undefined4 *)0x4cce08;
        FUN_00404284(local_158,(uint *)&DAT_004ccf2c);
        if (!bVar3) {
          puStack_19c = local_8;
          pcStack_1a0 = (code *)&DAT_004ccf14;
          puStack_198 = local_158;
          FUN_00404234((int *)&local_174,3);
          local_9 = FUN_004cccd4(local_174);
        }
      }
      if (local_9 == '\0') break;
      puStack_19c = (undefined4 *)0x4cce47;
      DVar2 = FUN_00409a48(local_164);
    }
    puStack_19c = (undefined4 *)0x4cce56;
    FUN_00409a6c((int)local_164);
    if (local_9 != '\0') {
      pcStack_1a0 = thunk_FUN_00403668;
      uStack_1a4 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_1a4;
      puStack_19c = (undefined4 *)&stack0xfffffffc;
      FUN_004028e8(&DAT_004ccf2c);
      FUN_004028ac();
      *in_FS_OFFSET = uStack_1a4;
      puStack_19c = (undefined4 *)0x4cce95;
      FUN_00402c60((undefined *)local_8);
      puStack_19c = (undefined4 *)0x4cce9a;
      FUN_004028ac();
    }
  }
  *in_FS_OFFSET = puStack_198;
  *in_FS_OFFSET = uStack_18c;
  pcStack_184 = FUN_004ccef0;
  pcStack_188 = (code *)0x4ccecf;
  FUN_00403efc((int *)&local_174,4);
  pcStack_188 = (code *)0x4ccee0;
  FUN_004048e4((int)local_164,(int)&DAT_004085f8);
  pcStack_188 = (code *)0x4ccee8;
  FUN_00403ed8((int *)&local_8);
  return;
}


