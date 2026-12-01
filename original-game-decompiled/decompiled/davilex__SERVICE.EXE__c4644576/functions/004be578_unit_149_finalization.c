
/* ==== unit_149_finalization @ 004be578 ==== 
 * signature: undefined __register unit_149_finalization(void)
 * body: 004be578-004be59c
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_149_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00525bb4 = _DAT_00525bb4 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


