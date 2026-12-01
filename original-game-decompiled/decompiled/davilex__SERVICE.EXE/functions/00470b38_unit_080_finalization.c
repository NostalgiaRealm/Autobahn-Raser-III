
/* ==== unit_080_finalization @ 00470b38 ==== 
 * signature: undefined unit_080_finalization(void)
 * body: 00470b38-00470b5c
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_080_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0050b908 = _DAT_0050b908 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


