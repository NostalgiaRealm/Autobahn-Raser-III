
/* ==== unit_183_finalization @ 0048e814 ==== 
 * signature: undefined unit_183_finalization(void)
 * body: 0048e814-0048e838
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_183_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_004ad44c = _DAT_004ad44c + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


