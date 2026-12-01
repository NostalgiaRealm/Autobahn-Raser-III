
/* ==== unit_077_finalization @ 0046ef34 ==== 
 * signature: undefined unit_077_finalization(void)
 * body: 0046ef34-0046ef58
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
  _DAT_0050b8f4 = _DAT_0050b8f4 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


