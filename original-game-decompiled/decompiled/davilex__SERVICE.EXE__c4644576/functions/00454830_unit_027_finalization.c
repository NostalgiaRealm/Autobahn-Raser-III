
/* ==== unit_027_finalization @ 00454830 ==== 
 * signature: undefined __register unit_027_finalization(void)
 * body: 00454830-00454854
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_027_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_005257f8 = _DAT_005257f8 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


