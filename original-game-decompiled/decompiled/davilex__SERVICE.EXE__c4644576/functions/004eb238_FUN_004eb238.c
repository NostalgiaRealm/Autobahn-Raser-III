
/* ==== FUN_004eb238 @ 004eb238 ==== 
 * signature: undefined FUN_004eb238(void)
 * body: 004eb238-004eb260
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004eb238(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_c [8];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_c;
  _DAT_00525c74 = _DAT_00525c74 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


