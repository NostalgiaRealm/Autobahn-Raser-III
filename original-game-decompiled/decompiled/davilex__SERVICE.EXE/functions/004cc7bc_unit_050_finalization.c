
/* ==== unit_050_finalization @ 004cc7bc ==== 
 * signature: undefined unit_050_finalization(void)
 * body: 004cc7bc-004cc7e0
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_050_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0050bacc = _DAT_0050bacc + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


