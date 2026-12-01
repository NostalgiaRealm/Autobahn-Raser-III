
/* ==== unit_161_finalization @ 004de574 ==== 
 * signature: undefined unit_161_finalization(void)
 * body: 004de574-004de598
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_161_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0050bbe0 = _DAT_0050bbe0 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


