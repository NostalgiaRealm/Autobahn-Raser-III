
/* ==== unit_003_finalization @ 00423dcc ==== 
 * signature: undefined unit_003_finalization(void)
 * body: 00423dcc-00423df0
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_003_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0050b6c0 = _DAT_0050b6c0 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


