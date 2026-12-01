
/* ==== FUN_00430188 @ 00430188 ==== 
 * signature: undefined __register FUN_00430188(void)
 * body: 00430188-004301fd;00430205-00430225
 */

void FUN_00430188(void)

{
  int iVar1;
  char cVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  int *local_10;
  int *local_c;
  int local_8;
  
  pcStack_14 = (code *)0x430198;
  local_c = (int *)FUN_00412384(DAT_0050b76c);
  pcStack_18 = thunk_FUN_004038d4;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcStack_14 = (code *)&stack0xfffffffc;
  iVar1 = local_c[2] + -1;
  if (-1 < local_c[2] + -1) {
    do {
      local_8 = iVar1;
      puStack_20 = (undefined1 *)0x4301c3;
      local_10 = (int *)FUN_00411edc(local_c,local_8);
      puStack_20 = (undefined1 *)0x4301ce;
      cVar2 = FUN_0041c920((int)local_10);
      if (cVar2 != '\0') {
        pcStack_24 = thunk_FUN_004038d4;
        uStack_28 = *in_FS_OFFSET;
        *in_FS_OFFSET = &uStack_28;
        puStack_20 = &stack0xfffffffc;
        FUN_00430308(local_10);
        *in_FS_OFFSET = uStack_28;
        puStack_20 = (undefined1 *)0x430205;
        pcStack_24 = (code *)0x4301fd;
        FUN_0041c97c((int)local_10);
        return;
      }
      local_8 = local_8 + -1;
      iVar1 = local_8;
    } while (local_8 != -1);
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0043022d;
  pcStack_18 = (code *)0x430225;
  FUN_004123e8(DAT_0050b76c);
  return;
}


