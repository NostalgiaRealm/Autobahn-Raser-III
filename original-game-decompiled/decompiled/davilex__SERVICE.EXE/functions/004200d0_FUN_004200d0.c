
/* ==== FUN_004200d0 @ 004200d0 ==== 
 * signature: undefined __register FUN_004200d0(void)
 * body: 004200d0-00420145;0042014d-0042016d
 */

void FUN_004200d0(void)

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
  
  pcStack_14 = (code *)0x4200e0;
  local_c = (int *)FUN_00412384(DAT_0050763c);
  pcStack_18 = thunk_FUN_004038d4;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcStack_14 = (code *)&stack0xfffffffc;
  iVar1 = local_c[2] + -1;
  if (-1 < local_c[2] + -1) {
    do {
      local_8 = iVar1;
      puStack_20 = (undefined1 *)0x42010b;
      local_10 = (int *)FUN_00411edc(local_c,local_8);
      puStack_20 = (undefined1 *)0x420116;
      cVar2 = FUN_0041c920((int)local_10);
      if (cVar2 != '\0') {
        pcStack_24 = thunk_FUN_004038d4;
        uStack_28 = *in_FS_OFFSET;
        *in_FS_OFFSET = &uStack_28;
        puStack_20 = &stack0xfffffffc;
        FUN_00420260(local_10);
        *in_FS_OFFSET = uStack_28;
        puStack_20 = (undefined1 *)0x42014d;
        pcStack_24 = (code *)0x420145;
        FUN_0041c97c((int)local_10);
        return;
      }
      local_8 = local_8 + -1;
      iVar1 = local_8;
    } while (local_8 != -1);
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_00420175;
  pcStack_18 = (code *)0x42016d;
  FUN_004123e8(DAT_0050763c);
  return;
}


