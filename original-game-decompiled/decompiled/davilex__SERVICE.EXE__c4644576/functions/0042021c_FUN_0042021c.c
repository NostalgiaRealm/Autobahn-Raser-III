
/* ==== FUN_0042021c @ 0042021c ==== 
 * signature: undefined __register FUN_0042021c(void)
 * body: 0042021c-00420291;00420299-004202b9
 */

void FUN_0042021c(void)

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
  undefined4 *local_c;
  int local_8;
  
  pcStack_14 = (code *)0x42022c;
  local_c = (undefined4 *)FUN_00412980(DAT_00520650);
  pcStack_18 = thunk_FUN_0040391c;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcStack_14 = (code *)&stack0xfffffffc;
  iVar1 = local_c[2] + -1;
  if (-1 < local_c[2] + -1) {
    do {
      local_8 = iVar1;
      puStack_20 = (undefined1 *)0x420257;
      local_10 = (int *)FUN_004125c0(local_c,local_8);
      puStack_20 = (undefined1 *)0x420262;
      cVar2 = FUN_0041cf98((int)local_10);
      if (cVar2 != '\0') {
        pcStack_24 = thunk_FUN_0040391c;
        uStack_28 = *in_FS_OFFSET;
        *in_FS_OFFSET = &uStack_28;
        puStack_20 = &stack0xfffffffc;
        FUN_004203ac(local_10);
        *in_FS_OFFSET = uStack_28;
        puStack_20 = (undefined1 *)0x420299;
        pcStack_24 = (code *)0x420291;
        FUN_0041cff4((int)local_10);
        return;
      }
      local_8 = local_8 + -1;
      iVar1 = local_8;
    } while (local_8 != -1);
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_004202c1;
  pcStack_18 = (code *)0x4202b9;
  FUN_004129e4(DAT_00520650);
  return;
}


