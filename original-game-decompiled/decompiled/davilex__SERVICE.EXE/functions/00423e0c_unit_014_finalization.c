
/* ==== unit_014_finalization @ 00423e0c ==== 
 * signature: undefined __register unit_014_finalization(void)
 * body: 00423e0c-00423e30
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_014_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0050b6d4 = _DAT_0050b6d4 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


