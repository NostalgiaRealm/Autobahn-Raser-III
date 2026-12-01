
/* ==== FUN_0050466c @ 0050466c ==== 
 * signature: undefined FUN_0050466c(void)
 * body: 0050466c-00504694
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0050466c(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_c [8];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_c;
  _DAT_00525cfc = _DAT_00525cfc + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


