
/* ==== unit_185_finalization @ 004ea190 ==== 
 * signature: undefined unit_185_finalization(void)
 * body: 004ea190-004ea1b4
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_185_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0050bc58 = _DAT_0050bc58 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


