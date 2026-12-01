
/* ==== unit_000_finalization @ 0040546c ==== 
 * signature: undefined unit_000_finalization(void)
 * body: 0040546c-00405490
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_000_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_004114d8 = _DAT_004114d8 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


