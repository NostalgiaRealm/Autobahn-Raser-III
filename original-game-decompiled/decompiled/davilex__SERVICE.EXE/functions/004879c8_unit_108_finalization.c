
/* ==== unit_108_finalization @ 004879c8 ==== 
 * signature: undefined unit_108_finalization(void)
 * body: 004879c8-004879ec
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_108_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0050b9ec = _DAT_0050b9ec + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


