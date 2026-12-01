
/* ==== unit_188_finalization @ 004f718c ==== 
 * signature: undefined __register unit_188_finalization(void)
 * body: 004f718c-004f71b0
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_188_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00525cb8 = _DAT_00525cb8 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


