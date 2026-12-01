
/* ==== unit_192_finalization @ 004f16e0 ==== 
 * signature: undefined __register unit_192_finalization(void)
 * body: 004f16e0-004f1704
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_192_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0050bc7c = _DAT_0050bc7c + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


