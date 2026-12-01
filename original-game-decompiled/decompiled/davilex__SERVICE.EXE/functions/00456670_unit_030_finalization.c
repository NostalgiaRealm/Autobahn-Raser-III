
/* ==== unit_030_finalization @ 00456670 ==== 
 * signature: undefined unit_030_finalization(void)
 * body: 00456670-00456694
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_030_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0050b828 = _DAT_0050b828 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


