
/* ==== unit_077_finalization @ 0047cfc4 ==== 
 * signature: undefined __register unit_077_finalization(void)
 * body: 0047cfc4-0047cfe8
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_077_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0052596c = _DAT_0052596c + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


