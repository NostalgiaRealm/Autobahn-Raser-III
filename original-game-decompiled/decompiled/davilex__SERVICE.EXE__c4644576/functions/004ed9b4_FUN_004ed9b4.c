
/* ==== FUN_004ed9b4 @ 004ed9b4 ==== 
 * signature: undefined FUN_004ed9b4(void)
 * body: 004ed9b4-004ed9dc
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004ed9b4(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_c [8];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_c;
  _DAT_00525c7c = _DAT_00525c7c + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


