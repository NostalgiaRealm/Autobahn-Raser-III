
/* ==== unit_181_finalization @ 004f95bc ==== 
 * signature: undefined unit_181_finalization(void)
 * body: 004f95bc-004f95e0
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_181_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0050bca8 = _DAT_0050bca8 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


