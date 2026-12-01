
/* ==== FUN_0049f1dc @ 0049f1dc ==== 
 * signature: undefined FUN_0049f1dc(void)
 * body: 0049f1dc-0049f208
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0049f1dc(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_c [8];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_c;
  _DAT_00525a40 = _DAT_00525a40 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


