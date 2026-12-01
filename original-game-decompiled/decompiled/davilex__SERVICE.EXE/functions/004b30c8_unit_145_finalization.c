
/* ==== unit_145_finalization @ 004b30c8 ==== 
 * signature: undefined unit_145_finalization(void)
 * body: 004b30c8-004b30ec
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_145_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0050ba88 = _DAT_0050ba88 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


