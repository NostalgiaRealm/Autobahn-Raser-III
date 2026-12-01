
/* ==== unit_186_finalization @ 004f60f0 ==== 
 * signature: undefined unit_186_finalization(void)
 * body: 004f60f0-004f6114
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_186_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00525cb0 = _DAT_00525cb0 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


