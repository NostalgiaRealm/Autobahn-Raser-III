
/* ==== FUN_0043118c @ 0043118c ==== 
 * signature: undefined __register FUN_0043118c(void)
 * body: 0043118c-00431201;00431209-00431229
 */

void FUN_0043118c(void)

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
  
  pcStack_14 = (code *)0x43119c;
  local_c = (undefined4 *)FUN_00412980(DAT_0052578c);
  pcStack_18 = thunk_FUN_0040391c;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcStack_14 = (code *)&stack0xfffffffc;
  iVar1 = local_c[2] + -1;
  if (-1 < local_c[2] + -1) {
    do {
      local_8 = iVar1;
      puStack_20 = (undefined1 *)0x4311c7;
      local_10 = (int *)FUN_004125c0(local_c,local_8);
      puStack_20 = (undefined1 *)0x4311d2;
      cVar2 = FUN_0041cf98((int)local_10);
      if (cVar2 != '\0') {
        pcStack_24 = thunk_FUN_0040391c;
        uStack_28 = *in_FS_OFFSET;
        *in_FS_OFFSET = &uStack_28;
        puStack_20 = &stack0xfffffffc;
        FUN_0043130c(local_10);
        *in_FS_OFFSET = uStack_28;
        puStack_20 = (undefined1 *)0x431209;
        pcStack_24 = (code *)0x431201;
        FUN_0041cff4((int)local_10);
        return;
      }
      local_8 = local_8 + -1;
      iVar1 = local_8;
    } while (local_8 != -1);
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_00431231;
  pcStack_18 = (code *)0x431229;
  FUN_004129e4(DAT_0052578c);
  return;
}


