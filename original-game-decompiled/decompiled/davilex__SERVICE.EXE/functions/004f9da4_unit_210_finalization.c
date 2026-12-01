
/* ==== unit_210_finalization @ 004f9da4 ==== 
 * signature: undefined unit_210_finalization(void)
 * body: 004f9da4-004f9dc8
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
  _DAT_0050bcac = _DAT_0050bcac + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


