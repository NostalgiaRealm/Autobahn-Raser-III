
/* ==== unit_063_finalization @ 0047716c ==== 
 * signature: undefined unit_063_finalization(void)
 * body: 0047716c-00477190
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_063_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00525904 = _DAT_00525904 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


