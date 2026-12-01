
/* ==== unit_090_finalization @ 00498aa8 ==== 
 * signature: undefined __register unit_090_finalization(void)
 * body: 00498aa8-00498acc
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_090_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00525a18 = _DAT_00525a18 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


