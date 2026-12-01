
/* ==== unit_059_finalization @ 00476570 ==== 
 * signature: undefined __register unit_059_finalization(void)
 * body: 00476570-00476594
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_059_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_005258f0 = _DAT_005258f0 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


