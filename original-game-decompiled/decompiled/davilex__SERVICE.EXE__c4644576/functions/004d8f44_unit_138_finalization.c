
/* ==== unit_138_finalization @ 004d8f44 ==== 
 * signature: undefined unit_138_finalization(void)
 * body: 004d8f44-004d8f68
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_138_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00525c1c = _DAT_00525c1c + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


