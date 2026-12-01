
/* ==== FUN_004ce748 @ 004ce748 ==== 
 * signature: undefined FUN_004ce748(void)
 * body: 004ce748-004ce770
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004ce748(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_c [8];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_c;
  _DAT_00525bfc = _DAT_00525bfc + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


