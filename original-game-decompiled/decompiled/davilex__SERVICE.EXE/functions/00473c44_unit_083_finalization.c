
/* ==== unit_083_finalization @ 00473c44 ==== 
 * signature: undefined __register unit_083_finalization(void)
 * body: 00473c44-00473c68
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_083_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0050b95c = _DAT_0050b95c + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


