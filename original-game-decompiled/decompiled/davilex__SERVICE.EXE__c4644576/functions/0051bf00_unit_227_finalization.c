
/* ==== unit_227_finalization @ 0051bf00 ==== 
 * signature: undefined __register unit_227_finalization(void)
 * body: 0051bf00-0051bf24
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_227_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00525d64 = _DAT_00525d64 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


