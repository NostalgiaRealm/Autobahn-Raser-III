
/* ==== FUN_004310d0 @ 004310d0 ==== 
 * signature: undefined __register FUN_004310d0(void)
 * body: 004310d0-00431142;00431160-0043117f;00431187-0043118a
 */

void FUN_004310d0(void)

{
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  code *pcStack_28;
  undefined1 *puStack_24;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  int *local_14;
  int local_10;
  undefined4 *local_c;
  int local_8;
  
  puStack_18 = (undefined1 *)0x4310e0;
  local_c = (undefined4 *)FUN_00412980(DAT_0052578c);
  pcStack_1c = thunk_FUN_0040391c;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  if (-1 < local_c[2] + -1) {
    local_8 = 0;
    puStack_18 = &stack0xfffffffc;
    local_10 = local_c[2];
    do {
      puStack_24 = (undefined1 *)0x431112;
      local_14 = (int *)FUN_004125c0(local_c,local_8);
      puStack_24 = (undefined1 *)0x43111d;
      cVar1 = FUN_0041cf98((int)local_14);
      if (cVar1 != '\0') {
        pcStack_28 = thunk_FUN_0040391c;
        uStack_2c = *in_FS_OFFSET;
        *in_FS_OFFSET = &uStack_2c;
        puStack_24 = &stack0xfffffffc;
        FUN_0043130c(local_14);
        FUN_004039f4();
        puStack_24 = (undefined1 *)0x431141;
        FUN_004039f4();
        return;
      }
      local_8 = local_8 + 1;
      local_10 = local_10 + -1;
    } while (local_10 != 0);
  }
  *in_FS_OFFSET = uStack_20;
  puStack_18 = (undefined1 *)0x431187;
  pcStack_1c = (code *)0x43117f;
  FUN_004129e4(DAT_0052578c);
  return;
}


