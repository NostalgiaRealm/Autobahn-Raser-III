
/* ==== FUN_004093f4 @ 004093f4 ==== 
 * signature: undefined FUN_004093f4(void)
 * body: 004093f4-00409420
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004093f4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int unaff_EBX;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_c [8];
  
  *(char *)(unaff_EBX + 0x550000ff) = *(char *)(unaff_EBX + 0x550000ff) + (char)((uint)param_3 >> 8)
  ;
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_c;
  _DAT_0040e610 = _DAT_0040e610 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


