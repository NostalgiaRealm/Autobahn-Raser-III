
/* ==== unit_198_finalization @ 004fe374 ==== 
 * signature: undefined unit_198_finalization(void)
 * body: 004fe374-004fe398
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_198_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00525ce0 = _DAT_00525ce0 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


