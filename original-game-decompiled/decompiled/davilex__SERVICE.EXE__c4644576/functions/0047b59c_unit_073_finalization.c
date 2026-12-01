
/* ==== unit_073_finalization @ 0047b59c ==== 
 * signature: undefined unit_073_finalization(void)
 * body: 0047b59c-0047b5c0
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_073_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0052595c = _DAT_0052595c + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


