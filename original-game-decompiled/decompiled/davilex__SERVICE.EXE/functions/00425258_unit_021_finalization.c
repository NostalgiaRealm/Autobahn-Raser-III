
/* ==== unit_021_finalization @ 00425258 ==== 
 * signature: undefined unit_021_finalization(void)
 * body: 00425258-0042527c
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_021_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0050b704 = _DAT_0050b704 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


