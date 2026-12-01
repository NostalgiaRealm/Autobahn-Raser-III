
/* ==== unit_000_finalization @ 00405550 ==== 
 * signature: undefined unit_000_finalization(void)
 * body: 00405550-00405574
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
  _DAT_0040e4dc = _DAT_0040e4dc + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


