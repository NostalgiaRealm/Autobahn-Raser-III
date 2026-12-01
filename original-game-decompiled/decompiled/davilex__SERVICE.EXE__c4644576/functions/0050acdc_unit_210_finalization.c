
/* ==== unit_210_finalization @ 0050acdc ==== 
 * signature: undefined unit_210_finalization(void)
 * body: 0050acdc-0050ad00
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_210_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00525d18 = _DAT_00525d18 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


