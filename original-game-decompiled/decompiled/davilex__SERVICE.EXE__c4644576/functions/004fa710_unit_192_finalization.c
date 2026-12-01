
/* ==== unit_192_finalization @ 004fa710 ==== 
 * signature: undefined unit_192_finalization(void)
 * body: 004fa710-004fa734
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
  _DAT_00525cc8 = _DAT_00525cc8 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


