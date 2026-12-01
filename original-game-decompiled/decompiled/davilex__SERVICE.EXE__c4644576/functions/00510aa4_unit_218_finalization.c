
/* ==== unit_218_finalization @ 00510aa4 ==== 
 * signature: undefined __register unit_218_finalization(void)
 * body: 00510aa4-00510ac8
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_218_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00525d3c = _DAT_00525d3c + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


