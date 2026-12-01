
/* ==== FUN_004058dc @ 004058dc ==== 
 * signature: undefined FUN_004058dc(void)
 * body: 004058dc-00405908
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004058dc(byte param_1)

{
  undefined4 uVar1;
  int unaff_EBX;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_c [8];
  
  *(char *)(unaff_EBX + 0x550000ff) = *(char *)(unaff_EBX + 0x550000ff) + param_1 / 0x14;
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_c;
  _DAT_004114e4 = _DAT_004114e4 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


