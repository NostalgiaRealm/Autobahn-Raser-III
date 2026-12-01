
/* ==== unit_169_finalization @ 004eb5ec ==== 
 * signature: undefined unit_169_finalization(void)
 * body: 004eb5ec-004eb610
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_169_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00525c78 = _DAT_00525c78 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


