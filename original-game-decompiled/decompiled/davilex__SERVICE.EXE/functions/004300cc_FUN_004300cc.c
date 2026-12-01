
/* ==== FUN_004300cc @ 004300cc ==== 
 * signature: undefined __register FUN_004300cc(void)
 * body: 004300cc-0043013e;0043015c-0043017b;00430183-00430186
 */

void FUN_004300cc(void)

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
  int *local_c;
  int local_8;
  
  puStack_18 = (undefined1 *)0x4300dc;
  local_c = (int *)FUN_00412384(DAT_0050b76c);
  pcStack_1c = thunk_FUN_004038d4;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  if (-1 < local_c[2] + -1) {
    local_8 = 0;
    puStack_18 = &stack0xfffffffc;
    local_10 = local_c[2];
    do {
      puStack_24 = (undefined1 *)0x43010e;
      local_14 = (int *)FUN_00411edc(local_c,local_8);
      puStack_24 = (undefined1 *)0x430119;
      cVar1 = FUN_0041c920((int)local_14);
      if (cVar1 != '\0') {
        pcStack_28 = thunk_FUN_004038d4;
        uStack_2c = *in_FS_OFFSET;
        *in_FS_OFFSET = &uStack_2c;
        puStack_24 = &stack0xfffffffc;
        FUN_00430308(local_14);
        FUN_004039ac();
        puStack_24 = (undefined1 *)0x43013d;
        FUN_004039ac();
        return;
      }
      local_8 = local_8 + 1;
      local_10 = local_10 + -1;
    } while (local_10 != 0);
  }
  *in_FS_OFFSET = uStack_20;
  puStack_18 = (undefined1 *)0x430183;
  pcStack_1c = (code *)0x43017b;
  FUN_004123e8(DAT_0050b76c);
  return;
}


