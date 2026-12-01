
/* ==== unit_023_finalization @ 0042430c ==== 
 * signature: undefined unit_023_finalization(void)
 * body: 0042430c-00424330
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_023_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_005256fc = _DAT_005256fc + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


